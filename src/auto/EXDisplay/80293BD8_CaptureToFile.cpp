// @match CaptureToFile__9EXDisplay
// 0x80293BD8, 160 bytes: EXDisplay::CaptureToFile(void)
struct EXDisplay;
struct EXString;
struct EXDisplay {
    EXString CaptureToFile(void);
    char pad_0[0x2C];
    unsigned char m_2C;
};
struct EXString {
    EXString(char *);
};
extern "C" unsigned char fGC_Save_Screen;
extern "C" void sprintf(char *, ...);
extern "C" char lbl_8033F358[];
extern "C" char lbl_803FB7C8;
extern "C" char GC_ScreenShot_Name[];
extern "C" char lbl_803FB7BC;
extern "C" char lbl_803FB7C0;
extern "C" char lbl_803FB7CC;
EXString EXDisplay::CaptureToFile(void) {
    unsigned long *v1;
    unsigned long v2;
    if (m_2C == 0) {
        return EXString(lbl_8033F358);
    }
    v1 = (unsigned long *)(char *)&lbl_803FB7C8;
    m_2C = 0;
    v2 = *(unsigned long *)(char *)v1;
    fGC_Save_Screen = 1;
    *(unsigned long *)(char *)v1 = v2 + 1;
    sprintf((char *)GC_ScreenShot_Name, (char *)"%s%s%07d%s", (char *)(char *)&lbl_803FB7BC, (char *)(char *)&lbl_803FB7C0, v2, (char *)(char *)&lbl_803FB7CC);
    return EXString(lbl_8033F358);
}
