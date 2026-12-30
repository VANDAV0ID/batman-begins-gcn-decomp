// @match GetLevelInfo__10XLevelDataUl
// 0x8007831C, 156 bytes: XLevelData::GetLevelInfo(unsigned long)
struct EXHashCodeFile;
struct S_a6;
struct S_v6;
struct XLenny;
struct XLevelData;
struct EXHashCodeFile {
    static long Debug_HashCodeName(unsigned long);
};
struct S_a6 {
    unsigned long m_0;
    char pad_4[0x60];
};
struct S_v6 {
    unsigned long m_0;
};
struct XLenny {
    static long GetCurrentLevelHashcode(void);
};
struct XLevelData {
    static long GetLevelInfo(unsigned long);
    static unsigned long m_pLevelData;
    static unsigned long m_CurLvlID;
    static unsigned long m_LevelCount;
};
long XLevelData::GetLevelInfo(unsigned long a1) {
    unsigned long v1;
    unsigned long v2;
    unsigned long v3;
    long v5;
    v1 = XLevelData::m_pLevelData;
    v2 = a1;
    if (v1) {
        if (v2 == 0) {
            v3 = XLevelData::m_CurLvlID;
            if (v3 != -1) {
                return v1 + v3 * 100;
            }
            v2 = XLenny::GetCurrentLevelHashcode();
        }
        v5 = 0;
        while (v5 < (long)XLevelData::m_LevelCount) {
            if (((S_a6 *)XLevelData::m_pLevelData)[v5].m_0 == v2) {
                XLevelData::m_CurLvlID = v5;
                return (long)(S_v6 *)&((S_a6 *)XLevelData::m_pLevelData)[v5];
            }
            v5 = v5 + 1;
        }
        EXHashCodeFile::Debug_HashCodeName(v2);
    }
    return 0;
}
