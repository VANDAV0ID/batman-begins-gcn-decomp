// @match _._12EXStateSaver
// 0x80278B10, 96 bytes: EXStateSaver::~EXStateSaver(void)
struct EXStateSaver;
struct EXString;
struct EXString {
    void DeallocMem(void);
};
struct EXStateSaver {
    ~EXStateSaver(void);
    static void SaveFile(void);
    char pad_0[0x8];
    unsigned char m_8;
    char pad_9[0x3];
    virtual void vf_008(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
EXStateSaver::~EXStateSaver(void) {
    if (m_8) {
        EXStateSaver::SaveFile();
    }
    ((EXString *)this)->DeallocMem();
}
