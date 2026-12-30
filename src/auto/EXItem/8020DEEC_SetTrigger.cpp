// @match SetTrigger__6EXItemP13EXBaseTrigger
// 0x8020DEEC, 8 bytes: EXItem::SetTrigger(EXBaseTrigger *)
struct EXBaseTrigger;
struct EXItem;
struct EXItem {
    void SetTrigger(EXBaseTrigger *);
    char pad_0[0x154];
    EXBaseTrigger *m_154;
};
void EXItem::SetTrigger(EXBaseTrigger *a1) {
    m_154 = a1;
}
