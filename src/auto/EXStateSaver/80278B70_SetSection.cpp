// @match SetSection__12EXStateSaverR8EXString
// 0x80278B70, 152 bytes: EXStateSaver::SetSection(EXString &)
struct EXStateSaver;
struct EXString;
struct S_g_3AD868;
struct EXStateSaver {
    void SetSection(EXString &);
    static S_g_3AD868 m_Data;
    char pad_0[0x4];
    unsigned long m_4;
};
struct EXString {
    void Format(char *, ...);
    unsigned long m_0;
};
struct S_g_3AD868 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
long operator==(EXString &, EXString &);
extern "C" char lbl_8033E6C8[];
void EXStateSaver::SetSection(EXString &a1) {
    unsigned long v1;
    long v2;
    v1 = a1.m_0;
    if (v1 == 0) {
        v1 = (long)lbl_8033E6C8;
    }
    v2 = 0;
    ((EXString *)this)->Format("[%s]", v1);
    m_4 = -1;
    goto L4;
    do {
        v2 = v2 + 1;
L4:;
        if (v2 >= (long)EXStateSaver::m_Data.m_8) {
            return;
        }
    } while (operator==(*(EXString *)(EXStateSaver::m_Data.m_C + (v2 << 2)), *(EXString *)this) == 0);
    m_4 = v2;
}
