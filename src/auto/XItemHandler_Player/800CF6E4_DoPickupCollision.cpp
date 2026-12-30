// @match DoPickupCollision__19XItemHandler_Player
// 0x800CF6E4, 444 bytes: XItemHandler_Player::DoPickupCollision(void)
struct EXVector;
struct S_at1;
struct S_v1;
struct S_v2;
struct S_v3;
struct S_v4;
struct S_v5;
struct S_v6;
struct S_v8;
struct S_v9;
struct XItem;
struct XItemHandler_Pickup;
struct XItemHandler_Player;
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
struct S_at1 {
    char pad_0[0x38];
    unsigned long m_38;
};
struct S_v1 {
    char pad_0[0xD0];
    float m_D0;
};
struct S_v2 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v3 {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
};
struct S_v4 {
    char pad_0[0xD0];
    float m_D0;
    char pad_D4[0x78];
    unsigned long m_14C;
};
struct S_v5_base {
    char pad_0[0x4];
    virtual long vf_008(void);
};
struct S_v5 : S_v5_base {
};
struct S_v6 {
    unsigned long m_0;
};
struct S_v8 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v9_base {
    char pad_0[0x4];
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
    virtual long vf_09C(void);
};
struct S_v9 : S_v9_base {
    char pad_8[0x548];
    float m_550;
};
struct XItemHandler_Pickup {
    static char classXItemHandler_Pickup[];
};
struct XItemHandler_Player_base {
    unsigned long m_0;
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
    virtual long GetInventory(void);
};
struct XItemHandler_Player : XItemHandler_Player_base {
    void DoPickupCollision(void);
    void DoPickupCollisionItem(XItem *);
    char pad_8[0xB10];
    unsigned long m_B18;
};
extern "C" char gTheItemEnv[];
struct EXVec { float m_0, m_4, m_8, m_C; EXVec(void) {} EXVec(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; } };
inline float Len2(const EXVector &a) { return a.m_0 * a.m_0 + a.m_4 * a.m_4 + a.m_8 * a.m_8; }
inline EXVec VSub0(const EXVector &a, const EXVector &b) { EXVec r(a.m_0 - b.m_0, a.m_4 - b.m_4, a.m_8 - b.m_8, a.m_C - b.m_C); return r; }
inline EXVector VSub(const EXVector &a, const EXVector &b) { EXVec r = VSub0(a, b); return EXVector(r.m_0, r.m_4, r.m_8, r.m_C); }
void XItemHandler_Player::DoPickupCollision(void) {
    EXVector l8;
    S_v1 *v1;
    S_v3 *v3;
    S_v4 *v4;
    S_v5 *v5;
    S_v6 *v6;
    long v7;
    S_v9 *v9;
    if ((m_B18 & 8192)) {
        return;
    }
    if (GetInventory() == 0) {
        return;
    }
    v1 = (S_v1 *)m_0;
    l8 = *(EXVector *)((char *)v1 + 208);
    l8.m_4 += 0.5f;
    v3 = (S_v3 *)(*(S_at1 * *)(gTheItemEnv + 148))->m_38;
    while (v3) {
        v4 = (S_v4 *)v3->m_8;
        v5 = (S_v5 *)v4->m_14C;
        v6 = (S_v6 *)v5->vf_008();
        do {
            if ((char *)v6 == (char *)XItemHandler_Pickup::classXItemHandler_Pickup) {
                v7 = 1;
                goto L9;
            }
            v6 = (S_v6 *)v6->m_0;
        } while (v6);
        v7 = 0;
L9:;
        if (v7) {
            v9 = (S_v9 *)v4->m_14C;
            EXVector l24 = VSub(*(EXVector *)((char *)v4 + 208), l8);
            if (Len2(l24) < v9->m_550 && v9->vf_09C() != 0) {
                DoPickupCollisionItem((XItem *)v4);
            }
        }
        v3 = (S_v3 *)v3->m_4;
    }
}
