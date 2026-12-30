// @match Active_DoUpdate__23XTrigger_TR_TempAbility
// 0x80186FBC, 660 bytes: XTrigger_TR_TempAbility::Active_DoUpdate(void)
struct S_gpHeroItem;
struct XItem;
struct XItemHandler_Hero;
struct XTrigger;
struct XTrigger_TR_TempAbility;
inline unsigned long Hash4125(unsigned long h) { if ((h & 0xFFFF0000) == 0x41250000 && (h & 0xFFFF)) return h; return 0; }
inline unsigned long Hash4641(unsigned long h) { if ((h & 0xFFFF0000) == 0x46410000 && (h & 0xFFFF)) return h; return 0; }
inline signed char IsSet(unsigned long v, unsigned long f) { return (v & f) != 0; }
struct S_gpHeroItem {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct XItemHandler_Hero {
    void AdjustAbilityEffect(unsigned long, float);
    void InitAbilityEffect(unsigned long, float);
    void KillAllAbilityEffects(void);
    char pad_0[0xB00];
    unsigned long m_B00;
    char pad_B04[0x7BC];
    unsigned long m_12C0;
};
struct XTrigger {
    long CheckDistance(unsigned long);
    long PlayerInsideZone(XItem *, signed char);
};
struct XTrigger_TR_TempAbility {
    long Active_DoUpdate(void);
    char pad_0[0x64];
    unsigned long m_64;
    unsigned long m_68;
    char pad_6C[0x8];
    unsigned long m_74;
    char pad_78[0x8];
    unsigned long m_80;
    unsigned long m_84;
    unsigned long m_88;
    unsigned long m_8C;
};
extern "C" S_gpHeroItem *gpHeroItem;
extern "C" XItem *gpPlayerItem;
long XTrigger_TR_TempAbility::Active_DoUpdate(void) {
    float v2;
    XItemHandler_Hero *v6;
    unsigned long v8;
    long v9;
    unsigned long v11;
    if (IsSet(m_64, 1) == 0) {
        v2 = (float)(double)(long)m_88 * 0.01f;
        if (v2 < 0.0f) {
            v2 = 3.4028235e+38f;
        }
        if ((((XTrigger *)this)->CheckDistance(m_80) == 0 || !(v2 > 0.0f)) || (m_74 != 0 && ((XTrigger *)this)->PlayerInsideZone(gpPlayerItem, 1) == 0)) {
            goto L42;
        }
        if (Hash4125(m_8C) != 0x41250002) {
            v6 = (XItemHandler_Hero *)gpHeroItem->m_14C;
            if (IsSet(m_80, 32)) {
                m_68 |= 4;
            }
            v8 = Hash4125(m_8C);
            v9 = v8;
            if (v9 == 0x41250002) {
                v9 = 0;
            } else {
                v9 = 1;
            }
            v11 = Hash4641(m_84);
            if (v11 == 0x46410001 || v11 == 0x46410003) {
                if (v9) {
                    if (Hash4641(m_84) == v6->m_12C0) {
                        v6->AdjustAbilityEffect(Hash4641(m_84), v2);
                        goto L41;
                    }
                    v6->InitAbilityEffect(Hash4641(m_84), v2);
                    v6->m_B00 = 0;
                } else {
                    v6->KillAllAbilityEffects();
                    v6->m_B00 = v9;
                }
            }
        }
    }
L41:;
    return 3;
L42:;
    return 1;
}
