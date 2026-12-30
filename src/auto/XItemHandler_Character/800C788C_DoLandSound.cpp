// @match DoLandSound__22XItemHandler_Character
// 0x800C788C, 104 bytes: XItemHandler_Character::DoLandSound(void)
struct S_v1;
struct XItemHandler;
struct XItemHandler_Character;
struct S_v1 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct XItemHandler {
    void StartSound(unsigned long, long, long);
};
struct XItemHandler_Character {
    void DoLandSound(void);
    char pad_0[0x3E4];
    unsigned long m_3E4;
    unsigned char m_3E8;
};
void XItemHandler_Character::DoLandSound(void) {
    S_v1 *v1;
    if (m_3E8) {
        return;
    }
    v1 = (S_v1 *)m_3E4;
    if (v1 != 0 && v1->m_8 != -1) {
        ((XItemHandler *)this)->StartSound(v1->m_C, -1, 0);
        return;
    }
    ((XItemHandler *)this)->StartSound(0x1AF002D8, 75, 0);
}
