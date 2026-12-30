// @match _._9Inventory
// 0x8030E2F8, 80 bytes: Inventory::~Inventory(void)
struct CycleInfo;
struct Inventory;
struct XGenMessage;
template <class T0, class T1> struct EXArray;
template <> struct EXArray<CycleInfo, CycleInfo &> {
    ~EXArray(void);
};
struct XGenMessage {
    ~XGenMessage(void);
    char pad_0[0x20];
    virtual void vf_008(void);
};
struct Inventory : XGenMessage {
    ~Inventory(void);
    virtual void vf_00C(void);
    char pad_24[0x8];
    EXArray<CycleInfo, CycleInfo &> m_2C;
};
Inventory::~Inventory(void) {
}
