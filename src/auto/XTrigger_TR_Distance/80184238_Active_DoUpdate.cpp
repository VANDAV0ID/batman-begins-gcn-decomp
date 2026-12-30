// @match Active_DoUpdate__20XTrigger_TR_Distance
// 0x80184238, 492 bytes: XTrigger_TR_Distance::Active_DoUpdate(void)
struct S_at1;
struct S_v2;
struct S_v8;
struct XItem;
struct XTrigger;
struct XTrigger_TR_Distance;
inline signed char IsSet(unsigned long v, unsigned long f) { return (v & f) != 0; }
struct S_at1 {
    char pad_0[0x1C];
    unsigned long m_1C;
};
struct S_v2 {
    char pad_0[0x104];
    unsigned long m_104;
};
struct S_v8 {
    char pad_0[0xC];
    unsigned short m_C;
};
struct XTrigger {
    void DoUpdateCurrPosition(void);
    long CheckIntersection(unsigned long);
    long CheckDistance(unsigned long);
    long CheckMonsterSpecialAbilities(XItem *, unsigned long);
    long CheckHeroSpecialAbilities(XItem *, unsigned long);
    long PlayerInsideZone(XItem *, signed char);
};
struct XTrigger_TR_Distance_base {
    char pad_0[0x8];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void DeleteItem(void);
};
struct XTrigger_TR_Distance : XTrigger_TR_Distance_base {
    long Active_DoUpdate(void);
    char pad_C[0x58];
    unsigned long m_64;
    unsigned long m_68;
    char pad_6C[0x8];
    unsigned long m_74;
    char pad_78[0x8];
    unsigned long m_80;
    unsigned long m_84;
    char pad_88[0x90];
    unsigned long m_118;
};
extern "C" unsigned long gpPlayerItem;
extern "C" unsigned long gpHeroItem;
long XTrigger_TR_Distance::Active_DoUpdate(void) {
    S_v2 *v2;
    unsigned long v3;
    long v4;
    long v7;
    S_v8 *v8;
    unsigned long v9;
    unsigned long v12;
    XItem *v13;
    unsigned long v14;
    if (IsSet(m_64, 1)) {
        DeleteItem();
        return 1;
    }
    v2 = (S_v2 *)m_118;
    if (v2 != 0 && v2->m_104 != 0) {
        ((XTrigger *)this)->DoUpdateCurrPosition();
    }
    v3 = m_80;
    v4 = 3;
    if (IsSet(v3, 16) == 0) {
        if (IsSet(v3, 256)) {
            v7 = ((XTrigger *)this)->CheckIntersection(v3);
        } else {
            v7 = ((XTrigger *)this)->CheckDistance(v3);
        }
        v8 = (S_v8 *)v7;
        if (v8) {
            v9 = m_80;
            if (IsSet(v9, 64)) {
                v8->m_C |= 16;
                goto L33;
            }
            if (IsSet(v9, 2)) {
                v12 = m_84;
                if (v12 != 0 && ((XTrigger *)this)->CheckMonsterSpecialAbilities((XItem *)v8, v12) == 0) {
                    v4 = 1;
                }
            }
            v13 = (XItem *)gpPlayerItem;
            if ((long)v13 == (long)gpHeroItem) {
                v14 = m_84;
                if (v14 != 0 && ((XTrigger *)this)->CheckHeroSpecialAbilities(v13, v14) == 0) {
                    v4 = 1;
                }
            }
            if (m_74 == 0 || ((XTrigger *)this)->PlayerInsideZone((XItem *)v8, 1) != 0) {
                goto L33;
            }
        }
        v4 = 1;
    }
L33:;
    if (v4 != 1) {
        if (v4 != 3) {
            goto L40;
        }
        if (IsSet(m_80, 32) == 0) {
            goto L40;
        }
        m_68 |= 4;
    } else {
        ((void (*)(char *))(*(S_at1 * *)((char *)this + 8))->m_1C)((char *)this);
    }
L40:;
    return v4;
}
