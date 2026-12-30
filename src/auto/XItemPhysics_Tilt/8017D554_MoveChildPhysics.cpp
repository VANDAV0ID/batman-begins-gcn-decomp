// @match MoveChildPhysics__17XItemPhysics_TiltP12XItemPhysics
// 0x8017D554, 508 bytes: XItemPhysics_Tilt::MoveChildPhysics(XItemPhysics *)
struct EXBaseApp;
struct EXVector;
struct S_v1;
struct S_v10;
struct S_v11;
struct S_v12;
struct S_v13;
struct S_v14;
struct S_v2;
struct S_v3;
struct S_v7;
struct S_v8;
struct S_v9;
struct XItemHandler_Character;
struct XItemHandler_Tilt;
struct XItemPhysics;
struct XItemPhysics_Tilt;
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
struct EXBaseApp {
    static float m_RenderFrameScale;
    static float m_FrameLength;
};
struct S_v1 {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct S_v10 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v11 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v12_base {
    char pad_0[0x4];
    virtual long vf_008(void);
};
struct S_v12 : S_v12_base {
};
struct S_v13 {
    unsigned long m_0;
};
struct S_v14 {
    char pad_0[0x548];
    float m_548;
    char pad_54C[0x4];
    float m_550;
};
struct S_v2_base {
    char pad_0[0x4];
    virtual long vf_008(void);
};
struct S_v2 : S_v2_base {
};
struct S_v3 {
    unsigned long m_0;
};
struct S_v7 {
    char pad_0[0xD0];
    float m_D0;
    char pad_D4[0x78];
    unsigned long m_14C;
    char pad_150[0x4];
    unsigned long m_154;
};
struct S_v8 {
    char pad_0[0x5C];
    unsigned long m_5C;
    char pad_60[0x34];
    float m_94;
};
struct S_v9 {
    char pad_0[0xD0];
    float m_D0;
};
struct XItemHandler_Character {
    static char classXItemHandler_Character[];
};
struct XItemHandler_Tilt {
    static char classXItemHandler_Tilt[];
};
struct XItemPhysics {
    void MoveChildPhysics(XItemPhysics *);
    unsigned long m_0;
};
struct XItemPhysics_Tilt {
    void MoveChildPhysics(XItemPhysics *);
    unsigned long m_0;
};
struct EXVec { float m_0, m_4, m_8, m_C; EXVec(void) {} EXVec(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; } };
struct KindOfIsKind { KindOfIsKind *m_0; };
template <class T> inline long IsKind(T *o, char *cls) { KindOfIsKind *p = (KindOfIsKind *)o->vf_008(); do { if ((char *)p == cls) return 1; p = p->m_0; } while (p); return 0; }
template <class T, class C, class O> inline T *KindPtr_14C(O *o, char *cls) { if (!o->m_14C || !IsKind((C *)o->m_14C, cls)) return 0; return (T *)o->m_14C; }
inline EXVec VSub0(const EXVector &a, const EXVector &b) { EXVec r(a.m_0 - b.m_0, a.m_4 - b.m_4, a.m_8 - b.m_8, a.m_C - b.m_C); return r; }
inline EXVector VSub(const EXVector &a, const EXVector &b) { EXVec r = VSub0(a, b); return EXVector(r.m_0, r.m_4, r.m_8, r.m_C); }
void XItemPhysics_Tilt::MoveChildPhysics(XItemPhysics *a1) {
    S_v1 *v1;
    unsigned long v5;
    S_v7 *v7;
    S_v8 *v8;
    S_v9 *v9;
    S_v14 *v14;
    float v15;
    if (a1) {
        v1 = (S_v1 *)a1->m_0;
        if (v1) {
            v5 = (long)KindPtr_14C<char, S_v2>(v1, (char *)XItemHandler_Character::classXItemHandler_Character);
            if (v5) {
                v7 = (S_v7 *)m_0;
                v8 = (S_v8 *)v7->m_154;
                if (v8 != 0 && v8->m_5C == 0x1F00005F) {
                    v9 = (S_v9 *)a1->m_0;
                    EXVector l8 = VSub(*(EXVector *)((char *)v9 + 208), *(EXVector *)((char *)v7 + 208));
                    v14 = KindPtr_14C<S_v14, S_v12>(v7, (char *)XItemHandler_Tilt::classXItemHandler_Tilt);
                    if (v14) {
                        v15 = EXBaseApp::m_FrameLength * EXBaseApp::m_RenderFrameScale;
                        v14->m_548 += l8.m_0 * v15 / v8->m_94;
                        v14->m_550 += l8.m_8 * v15 / v8->m_94;
                    }
                }
            }
        }
    }
    ((XItemPhysics *)this)->MoveChildPhysics(a1);
}
