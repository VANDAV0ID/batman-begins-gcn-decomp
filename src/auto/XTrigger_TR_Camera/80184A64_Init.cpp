// @match Init__18XTrigger_TR_CameraP12EXGeoTriggerP8EXGeoMapG7EXMapOnUs
// 0x80184A64, 68 bytes: XTrigger_TR_Camera::Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short)
struct EXGeoMap;
struct EXGeoTrigger;
struct EXMapOn;
struct S_l8;
struct XTrigger;
struct XTrigger_TR_Camera;
struct EXMapOn {
    unsigned short m_0;
};
struct S_l8 {
    short m_0;
    char pad_2[0x6];
};
struct XTrigger {
    void Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short);
};
struct XTrigger_TR_Camera {
    void Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short);
    char pad_0[0xB4];
    float m_B4;
};
void XTrigger_TR_Camera::Init(EXGeoTrigger *a1, EXGeoMap *a2, EXMapOn a3, unsigned short a4) {
    ((XTrigger *)this)->Init(a1, a2, a3, a4);
    m_B4 = 0.0f;
}
