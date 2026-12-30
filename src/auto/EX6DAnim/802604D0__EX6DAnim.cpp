// @match _._8EX6DAnim
// 0x802604D0, 216 bytes: EX6DAnim::~EX6DAnim(void)
struct EX6DAnim;
struct EX6DManager;
struct EX6DObject;
struct S_EX6DAnim_B0;
struct S_v1;
struct S_v2;
struct EX6DManager {
    void RemoveBody(EX6DObject *);
};
struct S_v1 {
    char pad_0[0xC];
    unsigned long m_C;
};
struct S_v2_base {
    char pad_0[0xC];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(long);
};
struct S_v2 : S_v2_base {
};
struct EX6DObject {
    ~EX6DObject(void);
    char pad_0[0xC];
    virtual void vf_008(void);
};
struct EX6DAnim : EX6DObject {
    ~EX6DAnim(void);
    virtual void vf_00C(void);
    char pad_10[0x38];
    EX6DManager *m_48;
    char pad_4C[0x38];
    unsigned long m_84;
    char pad_88[0x28];
    S_EX6DAnim_B0 *m_B0;
};
void EXFree(void *);
EX6DAnim::~EX6DAnim(void) {
    S_v1 *v1;
    S_v2 *v2;
    if (m_48) {
        m_48->RemoveBody((EX6DObject *)this);
    }
    m_48 = 0;
    v1 = (S_v1 *)((char *)this + 96);
    if (m_B0) {
        v2 = (S_v2 *)((char *)m_B0 + ((*(unsigned long *)((char *)m_B0 + -8) << 4) - *(unsigned long *)((char *)m_B0 + -8) << 5));
        while ((char *)m_B0 != (char *)v2) {
            v2 = (S_v2 *)((char *)v2 + -480);
            v2->vf_014(0);
        }
        EXFree((void *)((char *)m_B0 + -8));
    }
    if (m_84) {
        EXFree((void *)m_84);
    }
    EXFree((void *)v1->m_C);
}
