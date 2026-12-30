// @match _._15EXPlacementItem
// 0x8020C63C, 128 bytes: EXPlacementItem::~EXPlacementItem(void)
struct EXBaseItem;
struct EXPlacementItem;
struct EXTexSwapInfo;
struct EXTexSwapInfo {
    ~EXTexSwapInfo(void);
};
struct EXBaseItem {
    ~EXBaseItem(void);
    char pad_0[0x18];
    virtual void vf_008(void);
};
struct EXPlacementItem : EXBaseItem {
    ~EXPlacementItem(void);
    virtual void vf_00C(void);
    char pad_1C[0x44];
    unsigned long m_60;
    unsigned long m_64;
    char pad_68[0x19];
    unsigned char m_81;
};
void EXFree(void *);
EXPlacementItem::~EXPlacementItem(void) {
    if ((m_81 & 1) != 0 && m_60 != 0) {
        EXFree((void *)m_60);
    }
    if ((m_81 & 2) != 0 && m_64 != 0) {
        delete (EXTexSwapInfo *)m_64;
    }
}
