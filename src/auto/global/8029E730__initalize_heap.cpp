// @match _initalize_heap__FR9EXMemHeap7EXMheapPPUcUlPc
// 0x8029E730, 184 bytes: _initalize_heap(EXMemHeap &, EXMheap, unsigned char **, unsigned long, char *)
struct EXMemHeap;
enum EXMheap { EXMheap_0 };
struct EXMemHeap {
    void Init(void *, unsigned int, long, char *);
};
long MyOSAlloc(unsigned long, char *);
extern "C" unsigned char GC_Initialised_Heaps_Count;
extern "C" unsigned long GC_Heap0_Debug_Ptr;
extern "C" unsigned long GC_Heap0_Debug_Size;
extern "C" unsigned long GC_Heap1_Debug_Ptr;
extern "C" unsigned long GC_Heap1_Debug_Size;
void GC_Die(char *);
void _initalize_heap(EXMemHeap &a1, EXMheap a2, unsigned char **a3, unsigned long a4, char *a5) {
    long v1;
    unsigned char v2;
    v1 = MyOSAlloc(a4, "GameHeap");
    v2 = (unsigned char)GC_Initialised_Heaps_Count;
    if (v2 == 0) {
        GC_Heap0_Debug_Ptr = v1;
        GC_Initialised_Heaps_Count += 1;
        GC_Heap0_Debug_Size = a4;
    } else {
        if (v2 == 1) {
            GC_Heap1_Debug_Ptr = v1;
            GC_Initialised_Heaps_Count += 1;
            GC_Heap1_Debug_Size = a4;
        }
    }
    if (v1 == 0) {
        GC_Die("Can't allocate memory\n");
    }
    *(unsigned long *)(char *)a3 = v1;
    a1.Init((void *)v1, a4, a2, a5);
}
