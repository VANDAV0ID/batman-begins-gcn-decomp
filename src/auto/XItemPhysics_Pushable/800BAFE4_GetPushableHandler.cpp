// @match GetPushableHandler__21XItemPhysics_Pushable
// 0x800BAFE4, 12 bytes: XItemPhysics_Pushable::GetPushableHandler(void)
struct S_XItemPhysics_Pushable_0;
struct XItemPhysics_Pushable;
struct S_XItemPhysics_Pushable_0 {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct XItemPhysics_Pushable {
    unsigned long GetPushableHandler(void);
    S_XItemPhysics_Pushable_0 *m_0;
};
unsigned long XItemPhysics_Pushable::GetPushableHandler(void) {
    return m_0->m_14C;
}
