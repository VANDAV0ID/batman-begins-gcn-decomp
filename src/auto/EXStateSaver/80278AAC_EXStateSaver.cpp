// @match __12EXStateSaverR8EXString
// 0x80278AAC, 100 bytes: EXStateSaver::EXStateSaver(EXString &)
struct EXStateSaver;
struct EXString;
struct EXStateSaver {
    EXStateSaver(EXString &);
    static unsigned char m_Loaded;
    static void LoadFile(void);
    void SetSection(EXString &);
    unsigned long m_0;
    char pad_4[0x4];
    unsigned char m_8;
    char pad_9[0x3];
    virtual void vf_008(void);
};
EXStateSaver::EXStateSaver(EXString &a1) {
    m_0 = 0;
    if (EXStateSaver::m_Loaded == 0) {
        EXStateSaver::LoadFile();
    }
    SetSection(a1);
    m_8 = 0;
}
