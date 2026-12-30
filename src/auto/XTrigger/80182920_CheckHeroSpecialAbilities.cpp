// @match CheckHeroSpecialAbilities__8XTriggerP5XItemUl
// 0x80182920, 80 bytes: XTrigger::CheckHeroSpecialAbilities(XItem *, unsigned long)
struct S_v1;
struct XItem;
struct XTrigger;
struct S_v1 {
    char pad_0[0x12C0];
    unsigned long m_12C0;
};
struct XItem {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct XTrigger {
    long CheckHeroSpecialAbilities(XItem *, unsigned long);
};
long XTrigger::CheckHeroSpecialAbilities(XItem *a1, unsigned long a2) {
    S_v1 *v1;
    v1 = (S_v1 *)a1->m_14C;
    if (a2 == 0) {
L1:;
        return 1;
    }
    if ((a2 & 8) != 0 && v1->m_12C0 == 0x46410003) {
        goto L1;
    }
    if ((a2 & 2) != 0 && v1->m_12C0 == 0) {
        return 1;
    }
    return 0;
}
