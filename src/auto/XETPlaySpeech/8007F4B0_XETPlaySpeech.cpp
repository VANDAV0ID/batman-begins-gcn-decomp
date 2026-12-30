// @match __13XETPlaySpeech
// 0x8007F4B0, 68 bytes: XETPlaySpeech::XETPlaySpeech(void)
struct XETPlaySpeech;
struct XEffectorBase;
struct XEffectorBase {
    XEffectorBase(void);
    char pad_0[0x10];
    virtual void vf_008(void);
};
struct XETPlaySpeech : XEffectorBase {
    XETPlaySpeech(void);
    void Initialise(void);
    virtual void vf_00C(void);
};
XETPlaySpeech::XETPlaySpeech(void) {
    Initialise();
}
