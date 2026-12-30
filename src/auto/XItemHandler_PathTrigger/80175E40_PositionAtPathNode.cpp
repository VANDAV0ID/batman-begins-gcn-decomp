// @match PositionAtPathNode__24XItemHandler_PathTriggerUl
// 0x80175E40, 520 bytes: XItemHandler_PathTrigger::PositionAtPathNode(unsigned long)
struct EXVector;
struct S_XItemHandler_PathTrigger_0;
struct S_XItemHandler_PathTrigger_5C4;
struct S_l8;
struct S_v1;
struct S_v12;
struct S_v13;
struct S_v2;
struct S_v8;
struct S_v9;
struct XItemHandler_PathTrigger;
inline signed char IsSet(unsigned long v, unsigned long f) { return (v & f) != 0; }
struct EXVector {
    EXVector(void) {}
    EXVector(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_XItemHandler_PathTrigger_0 {
    char pad_0[0x154];
    unsigned long m_154;
};
struct S_XItemHandler_PathTrigger_5C4 {
    char pad_0[0x48];
    unsigned long m_48;
};
struct S_l8 {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_v1 {
    char pad_0[0x48];
    unsigned long m_48;
    unsigned long m_4C;
};
struct S_v12 {
    char pad_0[0x90];
    unsigned long m_90;
    char pad_94[0x78];
    unsigned long m_10C;
};
struct S_v13 {
    char pad_0[0x1F7];
    unsigned char m_1F7;
};
struct S_v2 {
    char pad_0[0x82];
    unsigned char m_82;
    char pad_83[0x4D];
    float m_D0;
};
struct S_v8 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v9 {
    char pad_0[0x4];
    float m_4;
    float m_8;
};
struct XItemHandler_PathTrigger_base {
    S_XItemHandler_PathTrigger_0 *m_0;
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
    virtual void vf_034(void);
    virtual void vf_038(void);
    virtual void vf_03C(void);
    virtual void vf_040(void);
    virtual void vf_044(void);
    virtual void vf_048(void);
    virtual void vf_04C(void);
    virtual void vf_050(void);
    virtual void vf_054(void);
    virtual void vf_058(void);
    virtual void vf_05C(void);
    virtual void vf_060(void);
    virtual void vf_064(void);
    virtual void vf_068(void);
    virtual void vf_06C(void);
    virtual void vf_070(void);
    virtual void vf_074(void);
    virtual void vf_078(void);
    virtual void vf_07C(void);
    virtual void vf_080(void);
    virtual void vf_084(void);
    virtual void vf_088(void);
    virtual void vf_08C(void);
    virtual void vf_090(void);
    virtual void vf_094(void);
    virtual void vf_098(void);
    virtual void ProcessPathEvent(long);
};
struct XItemHandler_PathTrigger : XItemHandler_PathTrigger_base {
    void PositionAtPathNode(unsigned long);
    char pad_8[0x5B4];
    float m_5BC;
    char pad_5C0[0x4];
    S_XItemHandler_PathTrigger_5C4 *m_5C4;
};
inline char *RelGet(const void *p) { unsigned long o = *(unsigned long *)p; return o ? (char *)p + o : 0; }
void XItemHandler_PathTrigger::PositionAtPathNode(unsigned long a1) {
    S_v1 *v1;
    S_v2 *v2;
    unsigned long v3;
    long v6;
    long v7;
    S_v9 *v9;
    S_v12 *v12;
    S_v13 *v13;
    long v14;
    float v15;
    long v17;
    float v18;
    long v20;
    float v21;
    v1 = (S_v1 *)m_5C4;
    if (v1 == 0) {
        return;
    }
    v2 = (S_v2 *)m_0;
    if (v2 == 0) {
        return;
    }
    v3 = v1->m_48 + -1;
    if (a1 > v3) {
        a1 = v3;
    }
    v6 = (long)RelGet((char *)v1 + 76);
    v7 = a1 * 40;
    v9 = (S_v9 *)(v6 + v7);
    *(EXVector *)((char *)v2 + 208) = EXVector(*(float *)(v6 + v7), v9->m_4, v9->m_8, 0.0f);
    v2->m_82 = 0;
    v12 = (S_v12 *)m_0->m_154;
    v13 = (S_v13 *)v12->m_10C;
    if (v13) {
        v13->m_1F7 = a1;
    }
    v14 = 0;
    v15 = (float)(double)(unsigned long)a1;
    if (a1) {
        if (IsSet(v12->m_90, 16)) {
            v14 = 1;
        }
    }
    v17 = 0;
    v18 = v15 + (float)(double)v14;
    if (a1 == m_5C4->m_48 + -1) {
        if (IsSet(v12->m_90, 16)) {
            v17 = 1;
        }
    }
    v20 = 0;
    v21 = v18 + (float)(double)v17;
    if (a1) {
        if (IsSet(v12->m_90, 32)) {
            v20 = 1;
        }
    }
    m_5BC = v21 + (float)(double)v20;
    ProcessPathEvent(a1);
}
