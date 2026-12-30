// @match __7XBCWind
// 0x800EB3A8, 84 bytes: XBCWind::XBCWind(void)
struct XBCWind;
struct XTimeStore;
struct XBCWind {
    XBCWind(void);
    void Initialise(void);
};
struct XTimeStore {
    void SetTime(float);
    char pad_0[0x4];
    float m_4;
};
XBCWind::XBCWind(void) {
    XTimeStore *v1;
    v1 = (XTimeStore *)((char *)this + 24);
    v1->SetTime(0.0f);
    v1->m_4 = 1.0f;
    Initialise();
}
