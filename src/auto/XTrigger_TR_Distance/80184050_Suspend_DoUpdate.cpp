// @match Suspend_DoUpdate__20XTrigger_TR_Distance
// 0x80184050, 488 bytes: XTrigger_TR_Distance::Suspend_DoUpdate(void)
struct S_v10;
struct S_v2;
struct S_v7;
struct S_v9;
struct XItem;
struct XItemHandler_Enemy;
struct XObjectives;
struct XTrigger;
struct XTrigger_TR_Distance;
inline unsigned long Hash42(unsigned long h) { if ((h & 0xFFFF0000) == 0x42000000 && (h & 0xFFFF)) return h; return 0; }
inline signed char IsSet(unsigned long v, unsigned long f) { return (v & f) != 0; }
struct S_v10 {
    unsigned long m_0;
};
struct S_v2 {
    char pad_0[0x104];
    unsigned long m_104;
};
struct S_v7 {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct S_v9_base {
    char pad_0[0x4];
    virtual long vf_008(void);
};
struct S_v9 : S_v9_base {
};
struct XItemHandler_Enemy {
    static char classXItemHandler_Enemy[];
};
struct XObjectives {
    long SetObjective(unsigned long, unsigned long);
    long m_0[4];
};
struct XTrigger {
    void DoUpdateCurrPosition(void);
    long CheckIntersection(unsigned long);
    long CheckDistance(unsigned long);
    long CheckMonsterSpecialAbilities(XItem *, unsigned long);
    long CheckHeroSpecialAbilities(XItem *, unsigned long);
    long PlayerInsideZone(XItem *, signed char);
};
struct XTrigger_TR_Distance {
    long Suspend_DoUpdate(void);
    char pad_0[0x64];
    unsigned long m_64;
    char pad_68[0xC];
    unsigned long m_74;
    char pad_78[0x8];
    unsigned long m_80;
    unsigned long m_84;
    char pad_88[0x4];
    unsigned long m_8C;
    char pad_90[0x88];
    unsigned long m_118;
};
extern "C" XObjectives gPlayerObjectives;
extern "C" unsigned long gpHeroItem;
struct KindOfIsKind { KindOfIsKind *m_0; };
template <class T> inline long IsKind(T *o, char *cls) { KindOfIsKind *p = (KindOfIsKind *)o->vf_008(); do { if ((char *)p == cls) return 1; p = p->m_0; } while (p); return 0; }
long XTrigger_TR_Distance::Suspend_DoUpdate(void) {
    S_v2 *v2;
    unsigned long v3;
    long v5;
    S_v7 *v7;
    signed char v8;
    S_v9 *v9;
    unsigned long v11;
    if (IsSet(m_64, 1) == 0) {
        v2 = (S_v2 *)m_118;
        if (v2 != 0 && v2->m_104 != 0) {
            ((XTrigger *)this)->DoUpdateCurrPosition();
        }
        v3 = m_80;
        if (IsSet(v3, 256)) {
            v5 = ((XTrigger *)this)->CheckIntersection(v3);
        } else {
            v5 = ((XTrigger *)this)->CheckDistance(v3);
        }
        v7 = (S_v7 *)v5;
        if (v7) {
            v8 = IsSet(m_80, 2);
            if (v8 != 0 && m_84 != 0) {
                v9 = (S_v9 *)v7->m_14C;
                if (IsKind(v9, (char *)XItemHandler_Enemy::classXItemHandler_Enemy) != 0 && ((XTrigger *)this)->CheckMonsterSpecialAbilities((XItem *)v7, m_84) == 0) {
                    goto L37;
                }
            }
            if ((long)v7 == (long)gpHeroItem) {
                v11 = m_84;
                if (v11 != 0 && ((XTrigger *)this)->CheckHeroSpecialAbilities((XItem *)v7, v11) == 0) {
                    goto L37;
                }
            }
            if (m_74 == 0 || ((XTrigger *)this)->PlayerInsideZone((XItem *)v7, 1) != 0) {
                if (Hash42(m_8C)) {
                    gPlayerObjectives.SetObjective(Hash42(m_8C), 1);
                }
                return 2;
            }
        }
    }
L37:;
    return 3;
}
