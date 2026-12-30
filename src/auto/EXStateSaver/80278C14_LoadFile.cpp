// @match LoadFile__12EXStateSaver
// 0x80278C14, 16 bytes: EXStateSaver::LoadFile(void)
struct EXStateSaver;
struct EXStateSaver {
    static long LoadFile(void);
    static unsigned char m_Loaded;
};
long EXStateSaver::LoadFile(void) {
    EXStateSaver::m_Loaded = 1;
    return 1;
}
