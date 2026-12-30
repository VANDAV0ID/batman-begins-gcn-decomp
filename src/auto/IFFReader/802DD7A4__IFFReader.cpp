// @match _._9IFFReader
// 0x802DD7A4, 120 bytes: IFFReader::~IFFReader(void)
struct IFFReader;
struct IFFReader {
    ~IFFReader(void);
    void WaitforBlockLoad(void);
    char pad_0[0x7C];
    unsigned long m_7C;
    char pad_80[0x1C];
    unsigned long m_9C;
};
extern "C" unsigned long gpEXAudio;
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
IFFReader::~IFFReader(void) {
    unsigned long v1;
    unsigned long v2;
    WaitforBlockLoad();
    v1 = gpEXAudio;
    ((void (*)(long, long))*(unsigned long *)(*(unsigned long *)(v1 + 0x10000 + 9456) + 96))(v1, m_7C);
    v2 = gpEXAudio;
    ((void (*)(long, long))*(unsigned long *)(*(unsigned long *)(v2 + 0x10000 + 9456) + 124))(v2, m_9C);
}
