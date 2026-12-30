// @match __21XBatmanMemcardManager
// 0x8009F298, 72 bytes: XBatmanMemcardManager::XBatmanMemcardManager(void)
struct XBatmanMemcardManager;
struct XMemcardManager;
struct XMemcardManager {
    XMemcardManager(void);
    char pad_0[0x8914];
    virtual void vf_008(void);
};
struct XBatmanMemcardManager : XMemcardManager {
    XBatmanMemcardManager(void);
    virtual void vf_00C(void);
    unsigned long m_8918;
};
XBatmanMemcardManager::XBatmanMemcardManager(void) {
    m_8918 = 0;
}
