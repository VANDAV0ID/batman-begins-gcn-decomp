// @match CreateScript__14XCtrlScriptObjUlUl
// 0x80060FE0, 400 bytes: XCtrlScriptObj::CreateScript(unsigned long, unsigned long)
struct EXGeoFile;
struct EXRuntimeClass;
struct S_v10;
struct S_v11;
struct S_v3;
struct S_v8;
struct S_v9;
struct XCtrlScriptObj;
struct XItem;
struct XItemHandler_ScriptBase;
struct XTrigger;
struct EXGeoFile {
    static long LoadGeoFile(unsigned long, signed char, unsigned long);
    char pad_0[0x20];
    unsigned long m_20;
};
struct S_v10_base {
    char pad_0[0x18];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual void vf_028(void);
    virtual void vf_02C(void);
    virtual void vf_030(void);
};
struct S_v10 : S_v10_base {
};
struct S_v11_base {
    char pad_0[0x64];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual void vf_028(void);
    virtual void vf_02C(long, long, char *, long);
};
struct S_v11 : S_v11_base {
};
struct S_v3 {
    char pad_0[0x6C];
    unsigned long m_6C;
};
struct S_v8 {
    char pad_0[0xC];
    unsigned long m_C;
};
struct S_v9 {
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x4];
    float m_C;
};
struct XCtrlScriptObj {
    long CreateScript(unsigned long, unsigned long);
    void DestroyScript(void);
    void UpdateScriptPosition(long, long, signed char);
    void UpdateScriptScale(long, long, signed char);
    char pad_0[0x54];
    unsigned long m_54;
    char pad_58[0x10];
    unsigned long m_68;
    unsigned long m_6C;
    unsigned long m_70;
    unsigned long m_74;
    unsigned long m_78;
    float m_7C;
};
struct XItem {
    static long CreateItem(EXGeoFile *, unsigned long, EXRuntimeClass *, signed char, XTrigger *);
};
struct XItemHandler_ScriptBase {
    static char classXItemHandler_ScriptBase[];
};
long EXGeoCommonArray_FindIndex(unsigned long, void *, unsigned long);
long XCtrlScriptObj::CreateScript(unsigned long a1, unsigned long a2) {
    EXGeoFile *v1;
    long v2;
    S_v3 *v3;
    long v4;
    unsigned long v5;
    char *v6;
    long v7;
    S_v8 *v8;
    S_v9 *v9;
    S_v10 *v10;
    S_v11 *v11;
    DestroyScript();
    if (a1 != 0 && a2 != 0) {
        v1 = (EXGeoFile *)EXGeoFile::LoadGeoFile(a2, 0, 0);
        if (v1 == 0) {
            return 0;
        }
        v2 = XItem::CreateItem(v1, a1, (EXRuntimeClass *)XItemHandler_ScriptBase::classXItemHandler_ScriptBase, 0, 0);
        m_74 = v2;
        if (v2) {
            goto L5;
        }
    }
    return 0;
L5:;
    m_78 = 1;
    v3 = (S_v3 *)v1->m_20;
    if (v3) {
        v4 = EXGeoCommonArray_FindIndex(a1, (void *)((char *)v3 + 104), 16);
        if (v4 >= 0) {
            v5 = v3->m_6C;
            v6 = (char *)v3 + 108;
            v7 = 0;
            if (v5) {
                v7 = (long)(v6 + v5);
            }
            v8 = (S_v8 *)(v7 + (v4 << 4));
        } else {
            v8 = 0;
        }
        if (v8) {
            v9 = (S_v9 *)v8->m_C;
        } else {
            v9 = 0;
        }
        if (v9) {
            m_78 = v9->m_4;
            m_7C = v9->m_C;
        }
    }
    v10 = (S_v10 *)m_74;
    m_68 |= 1;
    v10->vf_030();
    v11 = (S_v11 *)m_54;
    m_6C = a1;
    m_70 = a2;
    if (v11) {
        v11->vf_02C(74, 0, (char *)this, 0);
    }
    UpdateScriptPosition(1, 1, 1);
    UpdateScriptScale(1, 1, 1);
    return 1;
}
