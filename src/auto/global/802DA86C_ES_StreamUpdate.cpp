// @match ES_StreamUpdate__Fv
// 0x802DA86C, 196 bytes: ES_StreamUpdate(void)
struct AudioStreamManager;
struct IOBufferManager;
struct S_v1;
struct S_v2;
struct S_v6;
struct AudioStreamManager {
    void Update(signed char, signed char);
};
struct IOBufferManager {
    void Update(void);
};
struct S_v1_base {
    char pad_0[0x124F0];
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
};
struct S_v1 : S_v1_base {
};
struct S_v2 {
    char pad_0[0x3FC];
    unsigned long m_3FC;
    unsigned long m_400;
};
struct S_v6_base {
    char pad_0[0x124F0];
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
};
struct S_v6 : S_v6_base {
};
extern "C" unsigned long gpEXAudio;
extern "C" IOBufferManager *lbl_803FBC64;
extern "C" AudioStreamManager *lbl_803FBC60;
extern "C" unsigned char lbl_803FBC68;
void ES_StreamUpdate(void) {
    S_v1 *v1;
    S_v2 *v2;
    unsigned long v3;
    unsigned long v4;
    signed char v5;
    S_v6 *v6;
    if (lbl_803FBC68 == 0) {
        return;
    }
    if (lbl_803FBC64 == 0) {
        return;
    }
    if (lbl_803FBC60 == 0) {
        return;
    }
    v1 = (S_v1 *)gpEXAudio;
    v1->vf_04C();
    v2 = (S_v2 *)gpEXAudio;
    v3 = v2->m_3FC;
    v4 = v3 ^ 1;
    v5 = v4 == 0;
    if (v3 == 0 && v2->m_400 == 10000) {
        v5 = 1;
    }
    lbl_803FBC64->Update();
    lbl_803FBC60->Update(v5, 1);
    lbl_803FBC64->Update();
    v6 = (S_v6 *)gpEXAudio;
    v6->vf_050();
}
