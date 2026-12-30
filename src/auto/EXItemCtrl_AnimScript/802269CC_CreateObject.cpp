// @match CreateObject__21EXItemCtrl_AnimScript
// 0x802269CC, 152 bytes: EXItemCtrl_AnimScript::CreateObject(void)
struct EXItemCtrl;
struct EXItemCtrl_Anim;
struct EXItemCtrl_AnimScript;
struct S_v1;
struct S_v2;
struct S_v3;
struct S_v4;
inline void *operator new(unsigned int, void *p) { return p; }
struct EXItemCtrl {
    EXItemCtrl(void) {}
    char pad_0[0x3C];
    virtual void vf_008(void);
};
struct EXItemCtrl_Anim {
    EXItemCtrl_Anim(void) {}
    char pad_0[0x3C];
    virtual void vf_008(void);
};
struct EXItemCtrl_AnimScript {
    EXItemCtrl_AnimScript(void) {}
    S_v1 *CreateObject(void);
    char pad_0[0x3C];
    virtual void vf_008(void);
};
struct S_v1 {
    char pad_0[0x1C];
    unsigned long m_1C;
    char pad_20[0xC];
    void *m_2C;
    char pad_30[0x4];
    void *m_34;
    char pad_38[0x28];
    void *m_60;
    char pad_64[0x14];
    unsigned long m_78;
};
struct S_v2 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct S_v3 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct S_v4 {
    char pad_0[0x4];
    unsigned long m_4;
};
void *_EXAlloc(unsigned int, unsigned long);
S_v1 *EXItemCtrl_AnimScript::CreateObject(void) {
    S_v1 *v1;
    S_v2 *v2;
    S_v3 *v3;
    S_v4 *v4;
    v1 = (S_v1 *)_EXAlloc(144, 0);
    new ((void *)v1) EXItemCtrl;
    v2 = (S_v2 *)((char *)v1 + 8);
    v2->m_C = 0;
    v2->m_8 = -1;
    new ((void *)v1) EXItemCtrl_Anim;
    v1->m_2C = (void *)((char *)v1 + 48);
    v3 = (S_v3 *)((char *)v1 + 64);
    v1->m_34 = (void *)((char *)v1 + 56);
    v1->m_1C = 0;
    v4 = (S_v4 *)((char *)v1 + 120);
    v3->m_8 = -1;
    v3->m_C = 0;
    v1->m_60 = (void *)((char *)v1 + 100);
    v1->m_78 = 0;
    v4->m_4 = 0;
    new ((void *)v1) EXItemCtrl_AnimScript;
    return v1;
}
