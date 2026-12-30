// @match BaseUpdate__18XBaseScriptOverlay
// 0x80086C3C, 96 bytes: XBaseScriptOverlay::BaseUpdate(void)
struct XBaseScriptOverlay;
struct XBaseScriptOverlay_base {
    char pad_0[0x1C];
    unsigned long m_1C;
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
};
struct XBaseScriptOverlay : XBaseScriptOverlay_base {
    void BaseUpdate(void);
    void UpdateObservers(void);
};
void XBaseScriptOverlay::BaseUpdate(void) {
    long v1;
    v1 = 1;
    if ((m_1C & 1) == 0) {
        v1 = 0;
    }
    if (v1) {
        return;
    }
    UpdateObservers();
    vf_010();
}
