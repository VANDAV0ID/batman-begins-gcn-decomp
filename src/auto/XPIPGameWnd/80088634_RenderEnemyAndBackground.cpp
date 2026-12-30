// @match RenderEnemyAndBackground__11XPIPGameWnd
// 0x80088634, 208 bytes: XPIPGameWnd::RenderEnemyAndBackground(void)
struct EXBaseWnd;
struct EXCamera;
struct EXMatrix;
struct EXVector;
struct S_XPIPGameWnd_2DC;
struct S_XPIPGameWnd_2E0;
struct S_l8;
struct S_o0_48;
struct S_v4;
struct S_v5;
struct XPIPGameWnd;
template <class T> inline T *Sub(char *p, long n) { return (T *)(p + n); }
template <class T> inline T *Obj(T *p) { return p; }
struct EXVector {
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct EXBaseWnd {
    long UpdateItemEnvView(EXCamera &, EXMatrix &);
};
struct S_XPIPGameWnd_2DC_base {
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
    virtual void vf_034(void);
    virtual void vf_038(char *, char *);
};
struct S_XPIPGameWnd_2DC : S_XPIPGameWnd_2DC_base {
    char pad_1C[0xB4];
    float m_D0;
    char pad_D4[0x88];
    unsigned short m_15C;
};
struct S_XPIPGameWnd_2E0_base {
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
    virtual void vf_034(void);
    virtual void vf_038(char *, char *);
};
struct S_XPIPGameWnd_2E0 : S_XPIPGameWnd_2E0_base {
    char pad_1C[0x66];
    unsigned char m_82;
    char pad_83[0x4D];
    float m_D0;
    char pad_D4[0x88];
    short m_15C;
};
struct S_l8 {
    long m_0[16];
};
struct S_v4 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v5 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XPIPGameWnd {
    void RenderEnemyAndBackground(void);
    char pad_0[0x2DC];
    S_XPIPGameWnd_2DC *m_2DC;
    S_XPIPGameWnd_2E0 *m_2E0;
};
extern "C" void PSMTX44Identity(char *);
extern "C" char gTheItemEnv[];
void XPIPGameWnd::RenderEnemyAndBackground(void) {
    S_l8 l8;
    S_o0_48 *v1;
    S_XPIPGameWnd_2DC *v2;
    S_XPIPGameWnd_2E0 *v3;
    S_XPIPGameWnd_2E0 *v6;
    S_XPIPGameWnd_2DC *v7;
    PSMTX44Identity(Obj((char *)&l8));
    ((EXBaseWnd *)this)->UpdateItemEnvView(*(EXCamera *)((char *)this + 440), *(EXMatrix *)&l8);
    m_2E0->m_15C = m_2DC->m_15C;
    v1 = Sub<S_o0_48>((char *)gTheItemEnv, 72);
    v2 = m_2DC;
    v3 = m_2E0;
    *(EXVector *)((char *)v3 + 208) = *(EXVector *)((char *)v2 + 208);
    v3->m_82 = 0;
    v6 = m_2E0;
    v6->vf_038((char *)&l8, (char *)v1);
    v7 = m_2DC;
    v7->vf_038((char *)&l8, (char *)v1);
}
