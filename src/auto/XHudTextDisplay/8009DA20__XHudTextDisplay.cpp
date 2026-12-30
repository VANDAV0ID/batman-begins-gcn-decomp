// @match _._15XHudTextDisplay
// 0x8009DA20, 112 bytes: XHudTextDisplay::~XHudTextDisplay(void)
struct EXWString;
struct XHudTextDisplay;
struct EXWString {
    void Empty(void);
    void DeallocMem(void);
};
struct XHudTextDisplay {
    ~XHudTextDisplay(void);
    void ResetLineBreaks(void);
    unsigned long m_0;
    char pad_4[0xC];
    unsigned long m_10;
    char pad_14[0xC];
    unsigned long m_20;
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
XHudTextDisplay::~XHudTextDisplay(void) {
    ((EXWString *)((char *)this + 12))->Empty();
    m_10 = -1;
    ResetLineBreaks();
    m_0 = 0;
    EXFree((void *)m_20);
    ((EXWString *)((char *)this + 12))->DeallocMem();
}
