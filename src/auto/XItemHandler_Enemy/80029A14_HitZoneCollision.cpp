// @match HitZoneCollision__18XItemHandler_EnemyR26XReaction_HitZoneCollision
// 0x80029A14, 436 bytes: XItemHandler_Enemy::HitZoneCollision(XReaction_HitZoneCollision &)
struct EXBaseDisplay;
struct EXBaseWnd;
struct EXItem;
struct EXMatrix;
struct EXSwooshSysMgr;
struct EXVector;
struct S_v2;
struct S_v3;
struct S_v4;
struct S_v5;
struct S_v6;
struct S_v8;
struct S_v9;
struct XItemHandler_Enemy;
struct XReaction_HitZoneCollision;
inline signed char IsSet(unsigned long v, unsigned long f) { return (v & f) != 0; }
struct EXVector {
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct EXBaseDisplay {
    static EXBaseWnd *ms_pActiveWnd;
};
struct EXBaseWnd {
    long SwooshSysMgr(void);
};
struct EXSwooshSysMgr {
    void DeleteAllSystems(EXItem *);
};
struct S_v2 {
    char pad_0[0x108];
    XItemHandler_Enemy *m_108;
    unsigned long m_10C;
    unsigned long m_110;
};
struct S_v3 {
    unsigned long m_0;
};
struct S_v4_base {
    char pad_0[0x5A0];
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
    virtual void vf_09C(void);
    virtual void vf_0A0(void);
    virtual void vf_0A4(void);
    virtual void vf_0A8(void);
    virtual void vf_0AC(void);
    virtual void vf_0B0(void);
    virtual void vf_0B4(void);
    virtual void vf_0B8(void);
    virtual void vf_0BC(void);
    virtual void vf_0C0(void);
    virtual void vf_0C4(void);
    virtual void vf_0C8(void);
    virtual void vf_0CC(void);
    virtual void vf_0D0(void);
    virtual void vf_0D4(void);
    virtual void vf_0D8(void);
    virtual void vf_0DC(void);
    virtual void vf_0E0(void);
    virtual void vf_0E4(void);
    virtual void vf_0E8(void);
    virtual void vf_0EC(void);
    virtual void vf_0F0(void);
    virtual void vf_0F4(void);
    virtual void vf_0F8(void);
    virtual void vf_0FC(void);
    virtual void vf_100(void);
    virtual void vf_104(void);
    virtual void vf_108(void);
    virtual void vf_10C(void);
    virtual void vf_110(void);
    virtual void vf_114(void);
    virtual void vf_118(void);
    virtual void vf_11C(void);
    virtual void vf_120(void);
    virtual void vf_124(void);
    virtual long vf_128(char *);
};
struct S_v4 : S_v4_base {
};
struct S_v5 {
    char pad_0[0x8];
    float m_8;
};
struct S_v6 {
    char pad_0[0xD0];
    float m_D0;
    char pad_D4[0x84];
    unsigned long m_158;
};
struct S_v8 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v9 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XItemHandler_Enemy_base {
    EXItem *m_0;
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
    virtual void vf_09C(void);
    virtual void vf_0A0(void);
    virtual void vf_0A4(void);
    virtual void vf_0A8(void);
    virtual void vf_0AC(void);
    virtual void vf_0B0(void);
    virtual void vf_0B4(void);
    virtual void vf_0B8(void);
    virtual void vf_0BC(void);
    virtual void vf_0C0(void);
    virtual void SetupHit(XReaction_HitZoneCollision &);
};
struct XItemHandler_Enemy : XItemHandler_Enemy_base {
    void HitZoneCollision(XReaction_HitZoneCollision &);
    long AttachScriptAnimator(unsigned long, unsigned long, unsigned long, EXMatrix *);
    void StartEnemyBark(unsigned long);
    char pad_8[0x3D8];
    unsigned long m_3E0;
    char pad_3E4[0x5C];
    unsigned long m_440;
    char pad_444[0x4];
    signed char m_448;
};
struct XReaction_HitZoneCollision {
    char pad_0[0x40];
    unsigned long m_40;
    char pad_44[0x4];
    unsigned long m_48;
    unsigned long m_4C;
};
extern "C" unsigned long gpPlayerItem;
extern "C" char theApp[];
void XItemHandler_Enemy::HitZoneCollision(XReaction_HitZoneCollision &a1) {
    long v1;
    S_v2 *v2;
    S_v3 *v3;
    S_v4 *v4;
    S_v5 *v5;
    S_v6 *v6;
    unsigned long v7;
    v1 = 0;
    if (a1.m_4C == 0) {
        return;
    }
    if (m_448 <= 0) {
        return;
    }
    ((EXSwooshSysMgr *)EXBaseDisplay::ms_pActiveWnd->SwooshSysMgr())->DeleteAllSystems(m_0);
    v2 = (S_v2 *)m_3E0;
    v3 = (S_v3 *)a1.m_40;
    v4 = (S_v4 *)v2->m_10C;
    if ((v3 != 0 && v3->m_0 == gpPlayerItem) && *(unsigned char *)(theApp + 137) != 0) {
        a1.m_4C = 99;
    }
    if ((a1.m_48 & 32768)) {
        a1.m_4C = a1.m_4C << 1;
    }
    if (v4) {
        v5 = (S_v5 *)v2->m_110;
        if (v5 != 0 && v3 != 0) {
            v6 = (S_v6 *)v3->m_0;
            v7 = v6->m_158;
            if (v7) {
                v6 = (S_v6 *)v7;
            }
            *(EXVector *)((char *)v5 + 8) = *(EXVector *)((char *)v6 + 208);
        }
        if (IsSet(m_440, 1) == 0) {
            v2->m_108->AttachScriptAnimator(0x400020E, 0, 0, 0);
        }
        v1 = v4->vf_128((char *)&a1);
    }
    if (IsSet(m_440, 1) == 0) {
        return;
    }
    if (v1) {
        return;
    }
    if (a1.m_4C == 0) {
        return;
    }
    SetupHit(a1);
    StartEnemyBark(0x4D800016);
}
