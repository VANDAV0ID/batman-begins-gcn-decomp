// @match __9Inventory
// 0x800BDD54, 104 bytes: Inventory::Inventory(void)
struct CycleInfo;
struct Inventory;
struct XGenMessage;
template <class T0, class T1> struct EXArray;
template <> struct EXArray<CycleInfo, CycleInfo &> {
    EXArray(void);
    long m_0[1];
};
struct XGenMessage {
    XGenMessage(void);
    char pad_0[0x20];
    virtual void vf_008(void);
};
struct Inventory : XGenMessage {
    Inventory(void);
    virtual void vf_00C(void);
    unsigned long m_24;
    unsigned long m_28;
    EXArray<CycleInfo, CycleInfo &> m_2C;
    char pad_30[0x10];
    unsigned long m_40;
    unsigned long m_44;
    unsigned long m_48;
    unsigned char m_4C;
    char pad_4D[0x3];
    unsigned long m_50;
};
Inventory::Inventory(void) {
    m_40 = 0;
    m_44 = 0;
    m_48 = 0;
    m_28 = 0;
    m_4C = 0;
    m_24 = -1;
    m_50 = 0;
}
