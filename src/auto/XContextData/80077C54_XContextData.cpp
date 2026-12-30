// @match __12XContextData
// 0x80077C54, 60 bytes: XContextData::XContextData(void)
struct XContextData;
struct XContextData {
    XContextData(void);
    void Initialise(void);
    char pad_0[0x10];
    virtual void vf_008(void);
};
XContextData::XContextData(void) {
    Initialise();
}
