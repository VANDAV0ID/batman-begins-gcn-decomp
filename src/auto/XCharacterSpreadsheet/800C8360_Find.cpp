// @match Find__21XCharacterSpreadsheetUl
// 0x800C8360, 196 bytes: XCharacterSpreadsheet::Find(unsigned long)
struct EXHashCodeFile;
struct S_a2;
struct S_g_39050C;
struct S_v3;
struct XCharacterSpreadsheet;
struct EXHashCodeFile {
    static long Debug_HashCodeName(unsigned long);
};
struct S_a2 {
    long m_0[9];
};
struct S_g_39050C {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct S_v3 {
    unsigned long m_0;
};
struct XCharacterSpreadsheet {
    static unsigned long Find(unsigned long);
    static S_g_39050C m_Info;
    static char m_CSBatmanInfo[];
    static char m_CSBruceInfo[];
    static char m_CSHimalInfo[];
    static char m_DefaultInfo[];
};
unsigned long XCharacterSpreadsheet::Find(unsigned long a1) {
    long v1;
    S_v3 *v3;
    v1 = 0;
    while (v1 < (long)XCharacterSpreadsheet::m_Info.m_8) {
        v3 = (S_v3 *)&((S_a2 *)XCharacterSpreadsheet::m_Info.m_C)[v1];
        if (v3->m_0 == a1) {
            return (long)(S_v3 *)&((S_a2 *)XCharacterSpreadsheet::m_Info.m_C)[v1];
        }
        v1 = v1 + 1;
    }
    if (a1 == 0x1050001) {
        return (long)XCharacterSpreadsheet::m_CSBatmanInfo;
    }
    if (a1 == 0x105001E) {
        return (long)XCharacterSpreadsheet::m_CSBruceInfo;
    }
    if (a1 == 0x105001F) {
        return (long)XCharacterSpreadsheet::m_CSHimalInfo;
    }
    EXHashCodeFile::Debug_HashCodeName(a1);
    return (long)XCharacterSpreadsheet::m_DefaultInfo;
    return (long)XCharacterSpreadsheet::m_CSHimalInfo;
}
