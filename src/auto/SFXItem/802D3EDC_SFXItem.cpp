// @match __7SFXItem
// 0x802D3EDC, 68 bytes: SFXItem::SFXItem(void)
struct Doppler;
struct SFXItem;
struct Doppler {
    Doppler(void);
};
struct SFXItem {
    SFXItem(void);
    void ClearVariables(void);
    char pad_0[0x18];
    Doppler m_18;
    char pad_1C[0x32C];
    unsigned long m_348;
};
SFXItem::SFXItem(void) {
    m_348 = 0;
    ClearVariables();
}
