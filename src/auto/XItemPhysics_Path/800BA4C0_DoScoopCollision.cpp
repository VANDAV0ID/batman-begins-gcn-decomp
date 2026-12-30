// @match DoScoopCollision__17XItemPhysics_PathP5XItemP17EXCScoop_FaceData
// 0x800BA4C0, 464 bytes: XItemPhysics_Path::DoScoopCollision(XItem *, EXCScoop_FaceData *)
struct EXCScoop_FaceData;
struct EXVector;
struct S_XItemPhysics_Path_0;
struct S_XItemPhysics_Path_0_14C;
struct S_l8;
struct S_v1;
struct S_v10;
struct S_v10_0;
struct S_v13;
struct S_v14;
struct S_v16;
struct S_v3;
struct S_v4;
struct XItem;
struct XItemPhysics;
struct XItemPhysics_Path;
struct XReaction;
struct XReactionManager;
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
struct EXCScoop_FaceData {
    char pad_0[0x4E];
    unsigned char m_4E;
};
struct S_XItemPhysics_Path_0 {
    char pad_0[0xD0];
    float m_D0;
    char pad_D4[0x78];
    S_XItemPhysics_Path_0_14C *m_14C;
    char pad_150[0x4];
    unsigned long m_154;
};
struct S_XItemPhysics_Path_0_14C {
    char pad_0[0x1E0];
    unsigned long m_1E0;
};
struct S_l8 {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_v1_base {
    char pad_0[0xC];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual long vf_010(void);
};
struct S_v1 : S_v1_base {
};
struct S_v10 {
    S_v10_0 *m_0;
};
struct S_v10_0 {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct S_v13 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v14 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v16 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v3 {
    char pad_0[0x64];
    unsigned long m_64;
    char pad_68[0x28];
    unsigned long m_90;
};
struct S_v4 {
    unsigned long m_0;
};
struct XItem {
    long RequestReaction(unsigned long);
    char pad_0[0x100];
    unsigned long m_100;
    char pad_104[0x4C];
    unsigned long m_150;
};
struct XItemPhysics {
    static char classXItemPhysics[];
    void AddTempChild(XItem *);
};
struct XItemPhysics_Path {
    void DoScoopCollision(XItem *, EXCScoop_FaceData *);
    S_XItemPhysics_Path_0 *m_0;
};
struct XReaction {
    long SetTargetID(XItem *);
    char pad_0[0x9];
    unsigned char m_9;
    char pad_A[0x36];
    S_XItemPhysics_Path_0_14C *m_40;
    unsigned long m_44;
    unsigned long m_48;
    unsigned long m_4C;
    float m_50;
    char pad_54[0xC];
    float m_60;
};
struct XReactionManager {
    long PostReaction(XReaction *);
    long m_0[4];
};
extern "C" XReactionManager gReactionManager;
void XItemPhysics_Path::DoScoopCollision(XItem *a1, EXCScoop_FaceData *a2) {
    S_v1 *v1;
    char *v2;
    S_v3 *v3;
    S_v4 *v4;
    long v5;
    unsigned long v6;
    signed char v7;
    signed char v8;
    XItem *v9;
    S_v10 *v10;
    unsigned long v11;
    XReaction *v12;
    S_XItemPhysics_Path_0 *v15;
    v1 = (S_v1 *)a1->m_150;
    v2 = XItemPhysics::classXItemPhysics;
    v3 = (S_v3 *)m_0->m_154;
    v4 = (S_v4 *)v1->vf_010();
    do {
        if ((char *)v4 == (char *)v2) {
            v5 = 1;
            goto L5;
        }
        v4 = (S_v4 *)v4->m_0;
    } while (v4);
    v5 = 0;
L5:;
    if (v5 == 0) {
        return;
    }
    v6 = v3->m_90;
    v7 = IsSet(v6, 0x20000000);
    if (v7 != 0 && (a1->m_100 & 32) != 0) {
        return;
    }
    v8 = IsSet(v6, 0x40000000);
    if (v8 != 0 && (a1->m_100 & 64) != 0) {
        return;
    }
    ((XItemPhysics *)this)->AddTempChild(a1);
    v9 = (XItem *)m_0;
    v10 = (S_v10 *)a1->m_150;
    v11 = ((S_XItemPhysics_Path_0 *)v9)->m_14C->m_1E0;
    if (v11) {
        v12 = (XReaction *)v9->RequestReaction(0x60000001);
        if (v12) {
            v12->SetTargetID(a1);
            v12->m_9 = 5;
            v12->m_40 = m_0->m_14C;
            v12->m_44 = v10->m_0->m_14C;
            v15 = m_0;
            *(EXVector *)((char *)v12 + 80) = *(EXVector *)((char *)v15 + 208);
            EXVector l8(0.0f, 0.0f, 0.0f, 0.0f);
            (*(EXVector *)((char *)v12 + 96)).Set(l8.m_0, 0.0f, 0.0f, 0.0f);
            v12->m_4C = v11;
            v12->m_48 = 0;
            gReactionManager.PostReaction(v12);
        }
    }
    if (IsSet(v3->m_64, 16) == 0) {
        return;
    }
    a2->m_4E |= 4;
}
