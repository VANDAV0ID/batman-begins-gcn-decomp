// @match __9EXMemCard
// 0x802A0474, 76 bytes: EXMemCard::EXMemCard(void)
struct EXBaseMemCard;
struct EXMemCard;
struct EXBaseMemCard {
    EXBaseMemCard(void);
    char pad_0[0x44];
    virtual void vf_008(void);
};
struct EXMemCard : EXBaseMemCard {
    EXMemCard(void);
    void Reset_Slot_State(void);
    virtual void vf_00C(void);
    char pad_48[0x14];
    unsigned long m_5C;
};
EXMemCard::EXMemCard(void) {
    m_5C = 0;
    Reset_Slot_State();
}
