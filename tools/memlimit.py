"""Hard memory limit for this process and everything it starts, enforced by Windows (job object).
If the limit is hit, allocations fail inside the job; if this process ends, its children are ended too."""
import ctypes,sys,os,subprocess,threading,time,datetime
from ctypes import wintypes as W
K=ctypes.WinDLL('kernel32',use_last_error=True); SZ=ctypes.c_size_t
class Basic(ctypes.Structure): _fields_=[('PerProcessUserTimeLimit',ctypes.c_int64),('PerJobUserTimeLimit',ctypes.c_int64),('LimitFlags',W.DWORD),('MinimumWorkingSetSize',SZ),('MaximumWorkingSetSize',SZ),('ActiveProcessLimit',W.DWORD),('Affinity',SZ),('PriorityClass',W.DWORD),('SchedulingClass',W.DWORD)]
class Ext(ctypes.Structure): _fields_=[('Basic',Basic),('Io',ctypes.c_uint64*6),('ProcessMemoryLimit',SZ),('JobMemoryLimit',SZ),('PeakProcessMemoryUsed',SZ),('PeakJobMemoryUsed',SZ)]
class Mem(ctypes.Structure): _fields_=[('dwLength',W.DWORD),('dwMemoryLoad',W.DWORD)]+[(n,ctypes.c_uint64) for n in('TotalPhys','AvailPhys','TotalPageFile','AvailPageFile','TotalVirtual','AvailVirtual','AvailExtended')]
K.CreateMutexW.restype=W.HANDLE; K.CreateMutexW.argtypes=[ctypes.c_void_p,W.BOOL,W.LPCWSTR]; K.WaitForSingleObject.argtypes=[W.HANDLE,W.DWORD]; K.CreateJobObjectW.restype=W.HANDLE; K.CreateJobObjectW.argtypes=[ctypes.c_void_p,W.LPCWSTR]; K.GetCurrentProcess.restype=W.HANDLE
K.SetInformationJobObject.argtypes=[W.HANDLE,ctypes.c_int,ctypes.c_void_p,W.DWORD]; K.QueryInformationJobObject.argtypes=[W.HANDLE,ctypes.c_int,ctypes.c_void_p,W.DWORD,ctypes.c_void_p]; K.AssignProcessToJobObject.argtypes=[W.HANDLE,W.HANDLE]
JOB=None; LOCK=None
THREADS=2; CORES=0x3<<20   # everything together may only use these two logical processors
BUILD=os.path.join(os.path.dirname(os.path.dirname(os.path.abspath(__file__))),'build'); STOP=os.path.join(BUILD,'GRAPHICS_ERROR.txt'); SINCE=os.path.join(BUILD,'graphics_ok_since.txt')
def graphics_errors(since):
    """newest graphics driver error in the Windows log after the given UTC time, or an empty string"""
    q="*[System[(Provider[@Name='nvlddmkm'] or (Provider[@Name='Display'] and EventID=4101)) and (Level=1 or Level=2 or Level=3) and TimeCreated[@SystemTime>'%s']]]"%since
    r=subprocess.run(['wevtutil','qe','System','/q:'+q,'/c:1','/rd:true','/f:xml'],capture_output=True,text=True,errors='replace',creationflags=0x08000000)
    if r.returncode: raise OSError('cannot read the Windows log: '+r.stderr.strip()[:200])
    return r.stdout.strip()
def stop(text):
    with open(STOP,'w',encoding='utf-8') as f: f.write('%s stopped because of a graphics driver error\n%s\n'%(datetime.datetime.now().isoformat(' ','seconds'),text))
    print('STOPPED: Windows logged a graphics driver error, see build/GRAPHICS_ERROR.txt',flush=True); os._exit(3)  # the job object ends every child too
def watch(since,every):
    while True:
        time.sleep(every)
        e=graphics_errors(since)
        if e: stop(e)
def apply(mb,every=10,main=False):
    """at most one long run (main) and one small tool at a time, both on the same two logical processors, lowest priority, two logical processors and mb megabytes for this process plus all its children;
    refuses to start, and stops at once, when Windows logs a graphics driver error. Refuses to continue without these limits."""
    global JOB,LOCK
    if os.path.exists(STOP): sys.exit('not running: build/GRAPHICS_ERROR.txt exists (an earlier run was stopped by a graphics driver error)')
    since=open(SINCE).read().strip(); e=graphics_errors(since)
    if e: stop(e)
    LOCK=K.CreateMutexW(None,False,'BatmanDecompOneRunAtATime' if main else 'BatmanDecompOneSmallTool')
    if K.WaitForSingleObject(LOCK,0) not in(0,0x80): sys.exit('not running: another one of this kind is active')
    JOB=K.CreateJobObjectW(None,None); e=Ext(); e.JobMemoryLimit=mb<<20; e.Basic.PriorityClass=0x40; e.Basic.Affinity=CORES
    e.Basic.LimitFlags=0x200|0x2000|0x20|0x10  # job memory limit, end children with us, idle priority, processor limit
    if not JOB or not K.SetInformationJobObject(JOB,9,ctypes.byref(e),ctypes.sizeof(e)) or not K.AssignProcessToJobObject(JOB,K.GetCurrentProcess()): sys.exit('could not set the limits (error %d), not running'%ctypes.get_last_error())
    threading.Thread(target=watch,args=(since,every),daemon=True).start()
def peak():
    e=Ext(); K.QueryInformationJobObject(JOB,9,ctypes.byref(e),ctypes.sizeof(e),None); return e.PeakJobMemoryUsed>>20
def free():
    """megabytes of free physical memory and free commit on the whole computer (the smaller one)"""
    m=Mem(); m.dwLength=ctypes.sizeof(m); K.GlobalMemoryStatusEx(ctypes.byref(m)); return min(m.AvailPhys,m.AvailPageFile)>>20
