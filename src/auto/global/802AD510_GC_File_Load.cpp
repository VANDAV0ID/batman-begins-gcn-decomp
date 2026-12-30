// @match GC_File_Load__FPcPUcUl
// 0x802AD510, 100 bytes: GC_File_Load(char *, unsigned char *, unsigned long)
struct gc_dvd_stream;
long GC_FOpen(char *, unsigned long);
long GC_FRead(gc_dvd_stream *, void *, unsigned long, bool, long);
long GC_FClose(gc_dvd_stream *);
long GC_File_Load(char *a1, unsigned char *a2, unsigned long a3) {
    gc_dvd_stream *v1;
    v1 = (gc_dvd_stream *)GC_FOpen(a1, 0);
    if (v1 == 0) {
        return 0;
    }
    GC_FRead(v1, (void *)a2, a3, 1, -1);
    GC_FClose(v1);
    return 1;
}
