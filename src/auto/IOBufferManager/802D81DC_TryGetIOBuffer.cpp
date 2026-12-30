// @match TryGetIOBuffer__15IOBufferManagerP9PSIStreamSc
// 0x802D81DC, 144 bytes: IOBufferManager::TryGetIOBuffer(PSIStream *, signed char)
struct IOBuffer;
struct IOBufferManager;
struct PSIStream;
struct S_o0_1C4;
struct S_o1_4;
template <class T> inline T *Obj(T *p) { return p; }
struct IOBuffer {
    void AttachStream(PSIStream *);
};
struct IOBufferManager {
    IOBuffer *TryGetIOBuffer(PSIStream *, signed char);
};
struct PSIStream {
    char pad_0[0x8];
    unsigned char m_8;
};
IOBuffer *IOBufferManager::TryGetIOBuffer(PSIStream *a1, signed char a2) {
    long v1;
    long v2;
    IOBuffer *v3;
    v1 = 0;
    v2 = 14;
    if (a1->m_8) {
        v2 = 4;
    } else {
        v1 = 4;
    }
    while (v1 < v2) {
        if (((unsigned char *)Obj((S_o0_1C4 *)((char *)this + 452)))[v1] == 0) {
            ((unsigned char *)Obj((S_o0_1C4 *)((char *)this + 452)))[v1] = 1;
            v3 = (IOBuffer *)((char *)this + (long)(char *)Obj((S_o1_4 *)((char *)(char *)(v1 << 5) + 4)));
            v3->AttachStream(a1);
            return v3;
        }
        v1 = v1 + 1;
    }
    return 0;
}
