// @match CalcEventPositions__23XItemHandler_BaseScriptUlPfl
// 0x8016F744, 352 bytes: XItemHandler_BaseScript::CalcEventPositions(unsigned long, float *, long)
struct EXItemAnimator;
struct S_v11;
struct S_v15;
struct S_v17;
struct S_v3;
struct S_v4;
struct S_v5;
struct S_v6;
struct XItemHandler_BaseScript;
struct EXItemAnimator {
    float FrameRate60(void) const;
};
struct S_v11 {
    char pad_0[0xC];
    unsigned long m_C;
};
struct S_v15 {
    float m_0;
};
struct S_v17 {
    unsigned char m_0;
    unsigned char m_1;
    char pad_2[0x2];
    short m_4;
    char pad_6[0x6];
    unsigned long m_C;
};
struct S_v3 {
    char pad_0[0x6C];
    unsigned long m_6C;
};
struct S_v4 {
    char pad_0[0x1C];
    unsigned long m_1C;
};
struct S_v5 {
    char pad_0[0x20];
    unsigned long m_20;
};
struct S_v6 {
    char pad_0[0x4];
    unsigned long m_4;
};
struct XItemHandler_BaseScript {
    void CalcEventPositions(unsigned long, float *, long);
    long GetScriptAnimator(void);
};
long EXGeoCommonArray_FindIndex(unsigned long, void *, unsigned long);
void XItemHandler_BaseScript::CalcEventPositions(unsigned long a1, float *a2, long a3) {
    S_v3 *v3;
    S_v4 *v4;
    S_v5 *v5;
    S_v6 *v6;
    long v7;
    unsigned long v8;
    char *v9;
    long v10;
    S_v11 *v11;
    unsigned long v12;
    long v13;
    long v14;
    S_v15 *v15;
    long v16;
    S_v17 *v17;
    float v18;
    long v19;
    v19 = 0;
    while (v19 < a3) {
        ((float *)a2)[v19] = 0.0f;
        v19 = v19 + 1;
    }
    v3 = 0;
    v4 = (S_v4 *)GetScriptAnimator();
    v5 = (S_v5 *)v4->m_1C;
    v6 = (S_v6 *)((char *)v4 + 28);
    if (v5) {
        v3 = (S_v3 *)v5->m_20;
    }
    if (v3 == 0) {
        return;
    }
    v7 = EXGeoCommonArray_FindIndex(v6->m_4, (void *)((char *)v3 + 104), 16);
    if (v7 >= 0) {
        v8 = v3->m_6C;
        v9 = (char *)v3 + 108;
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
        return;
    }
    v13 = 0;
    v14 = 1;
    v15 = (S_v15 *)((char *)a2 + 4);
    do {
        v16 = v13 + 68;
        v17 = (S_v17 *)(v12 + v16);
        if (((unsigned char *)v12)[v16] == 11 && v17->m_C == a1) {
            v18 = ((EXItemAnimator *)v4)->FrameRate60();
            v14 = v14 + 1;
            v15->m_0 = (float)(double)v17->m_4 / v18;
            v15 = (S_v15 *)((char *)v15 + 4);
            if (v14 > a3) {
                return;
            }
        }
        v13 = v13 + v17->m_1;
    } while (v17->m_0 != 18);
}
