// @match CutSceneGeoScript__27XTrigger_TR_PreloadCutscene
// 0x8018BF54, 284 bytes: XTrigger_TR_PreloadCutscene::CutSceneGeoScript(void)
struct EXGeoFile;
struct EXHashCodeFile;
struct EXItemEnv;
struct S_ret_8022E6F0;
struct S_v1;
struct S_v11;
struct S_v2;
struct S_v6;
struct XTrigger_TR_PreloadCutscene;
inline signed char IsSet(unsigned long v, unsigned long f) { return (v & f) != 0; }
struct EXGeoFile {
    static long GetGeoFile(unsigned long);
};
struct EXHashCodeFile {
    static long Debug_HashCodeName(unsigned long);
};
struct EXItemEnv {
    S_ret_8022E6F0 *GetMapItem(signed char) const;
    long m_0[4];
};
struct S_ret_8022E6F0 {
    char pad_0[0x1C];
    unsigned long m_1C;
};
struct S_v1 {
    char pad_0[0x50];
    short m_50;
    char pad_52[0xE];
    unsigned long m_60;
    char pad_64[0xC];
    unsigned long m_70;
    unsigned long m_74;
};
struct S_v11 {
    char pad_0[0xC];
    unsigned long m_C;
};
struct S_v2 {
    char pad_0[0x20];
    unsigned long m_20;
};
struct S_v6 {
    char pad_0[0x6C];
    unsigned long m_6C;
};
struct XTrigger_TR_PreloadCutscene {
    unsigned long CutSceneGeoScript(void);
    long GetCutsceneTrig(void);
    char pad_0[0x140];
    unsigned long m_140;
};
extern "C" EXItemEnv gTheItemEnv;
long EXGeoCommonArray_FindIndex(unsigned long, void *, unsigned long);
unsigned long XTrigger_TR_PreloadCutscene::CutSceneGeoScript(void) {
    S_v1 *v1;
    S_v2 *v2;
    unsigned long v3;
    unsigned long v5;
    S_v6 *v6;
    long v7;
    unsigned long v8;
    char *v9;
    long v10;
    S_v11 *v11;
    unsigned long v12;
    v1 = (S_v1 *)GetCutsceneTrig();
    v2 = 0;
    v3 = v1->m_74;
    if ((long)m_140 > 0) {
        if (IsSet(v1->m_60, 0x2000000)) {
            v5 = v1->m_70;
            v2 = (S_v2 *)EXGeoFile::GetGeoFile(v5);
            if (v2) {
                goto L7;
            }
            EXHashCodeFile::Debug_HashCodeName(v3);
            EXHashCodeFile::Debug_HashCodeName(v5);
            return 0;
        }
        v2 = (S_v2 *)gTheItemEnv.GetMapItem((signed char)(v1->m_50 >> 8))->m_1C;
    }
L7:;
    if (v2) {
        v6 = (S_v6 *)v2->m_20;
    } else {
        v6 = 0;
    }
    if (v6 == 0) {
        return 0;
    }
    v7 = EXGeoCommonArray_FindIndex(v3, (void *)((char *)v6 + 104), 16);
    if (v7 >= 0) {
        v8 = v6->m_6C;
        v9 = (char *)v6 + 108;
        v10 = 0;
        if (v8) {
            v10 = (long)(v9 + v8);
        }
        v11 = (S_v11 *)(v10 + (v7 << 4));
    } else {
        v11 = 0;
    }
    if (v11) {
        v12 = v11->m_C;
    } else {
        v12 = 0;
    }
    if (v12 == 0) {
        return 0;
    }
    return v12;
}
