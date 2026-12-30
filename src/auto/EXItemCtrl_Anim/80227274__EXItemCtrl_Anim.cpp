// @match _._15EXItemCtrl_Anim
// 0x80227274, 124 bytes: EXItemCtrl_Anim::~EXItemCtrl_Anim(void)
struct EXItemCtrl_Anim;
struct EXSoundTag;
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
struct EXSoundTag {
    void RemoveAll(signed char) const;
};
struct EXItemCtrl {
    ~EXItemCtrl(void) {}
    char pad_0[0x3C];
    virtual void vf_008(void);
};
struct EXItemCtrl_Anim : EXItemCtrl {
    ~EXItemCtrl_Anim(void);
    virtual void vf_00C(void);
    char pad_40[0x1C];
    unsigned long m_5C;
    char pad_60[0x16];
    unsigned char m_76;
};
void EXFree(void *);
EXItemCtrl_Anim::~EXItemCtrl_Anim(void) {
    unsigned long v1;
    if (m_76) {
        v1 = m_5C;
        if (v1) {
            EXFree((void *)v1);
        }
    }
    ((EXSoundTag *)((char *)this + 120))->RemoveAll(0);
}
