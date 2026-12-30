// @match _._21EXItemRender_SkinAnim
// 0x80234C38, 260 bytes: EXItemRender_SkinAnim::~EXItemRender_SkinAnim(void)
struct EXGDiDataArray;
struct EXItemRender_SkinAnim;
struct S_v5;
template <class T> inline T &At(T *p, long i) { return p[i]; }
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
struct EXGDiDataArray {
    ~EXGDiDataArray(void);
    long m_0[1];
};
struct S_v5_base {
    char pad_0[0x8];
    virtual void vf_008(void);
    virtual void vf_00C(long);
};
struct S_v5 : S_v5_base {
};
struct EXItemRender {
    ~EXItemRender(void) {}
    char pad_0[0x8];
    virtual void vf_008(void);
};
struct EXItemRender_SkinAnim : EXItemRender {
    ~EXItemRender_SkinAnim(void);
    void RemoveSkin(int) const;
    virtual void vf_00C(void);
    char pad_C[0x5];
    unsigned char m_11;
    char pad_12[0x1A];
    unsigned long m_2C;
    char pad_30[0x1C];
    unsigned long m_4C;
    char pad_50[0x78];
    EXGDiDataArray m_C8;
    char pad_CC[0x70];
    unsigned long m_13C;
};
void EXFree(void *);
EXItemRender_SkinAnim::~EXItemRender_SkinAnim(void) {
    long v1;
    char *v3;
    unsigned long v4;
    S_v5 *v5;
    unsigned long v6;
    v1 = 0;
    while (v1 <= 3) {
        RemoveSkin(v1);
        if (v1 != 3) {
            v3 = (char *)this + 152;
            v4 = At((unsigned long *)v3, v1);
            if (v4) {
                ((EXGDiDataArray *)(v4 + 32))->~EXGDiDataArray();
                EXFree((void *)v4);
                At((unsigned long *)v3, v1) = 0;
            }
        }
        v1 = v1 + 1;
    }
    v5 = (S_v5 *)m_4C;
    if (v5) {
        v5->vf_00C(3);
        m_4C = 0;
    }
    if (m_11) {
        v6 = m_2C;
        if (v6) {
            EXFree((void *)v6);
        }
    }
    EXFree((void *)m_13C);
}
