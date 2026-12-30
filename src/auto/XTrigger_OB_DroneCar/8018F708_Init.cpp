// @match Init__20XTrigger_OB_DroneCarP12EXGeoTriggerP8EXGeoMapG7EXMapOnUs
// 0x8018F708, 112 bytes: XTrigger_OB_DroneCar::Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short)
struct EXGeoMap;
struct EXGeoTrigger;
struct EXMapOn;
struct S_l8;
struct XTrigger;
struct XTrigger_OB_DroneCar;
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
struct XTrigger_OB_DroneCar {
    void Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short);
    char pad_0[0x78];
    float m_78;
    char pad_7C[0x10];
    unsigned long m_8C;
};
void XTrigger_OB_DroneCar::Init(EXGeoTrigger *a1, EXGeoMap *a2, EXMapOn a3, unsigned short a4) {
    ((XTrigger *)this)->Init(a1, a2, a3, a4);
    m_78 = (float)(double)(long)m_8C * 0.1f;
}
