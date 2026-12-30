// @match SaveFile__12EXStateSaver
// 0x80278C24, 8 bytes: EXStateSaver::SaveFile(void)
struct EXStateSaver;
struct EXStateSaver {
    static long SaveFile(void);
};
long EXStateSaver::SaveFile(void) {
    return 1;
}
