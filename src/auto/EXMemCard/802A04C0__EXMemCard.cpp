// @match _._9EXMemCard
// 0x802A04C0, 48 bytes: EXMemCard::~EXMemCard(void)
struct EXBaseMemCard;
struct EXMemCard;
struct EXBaseMemCard {
    ~EXBaseMemCard(void);
    char pad_0[0x44];
    virtual void vf_008(void);
};
struct EXMemCard : EXBaseMemCard {
    ~EXMemCard(void);
    virtual void vf_00C(void);
};
EXMemCard::~EXMemCard(void) {
}
