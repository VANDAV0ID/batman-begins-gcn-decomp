// @match Reset_Slot_State__9EXMemCard
// 0x802A0608, 20 bytes: EXMemCard::Reset_Slot_State(void)
struct EXMemCard;
struct EXMemCard {
    void Reset_Slot_State(void);
    char pad_0[0xC8];
    unsigned long m_C8;
    unsigned long m_CC;
    unsigned char m_D0;
};
void EXMemCard::Reset_Slot_State(void) {
    m_CC = 0;
    m_C8 = 0;
    m_D0 = 0;
}
