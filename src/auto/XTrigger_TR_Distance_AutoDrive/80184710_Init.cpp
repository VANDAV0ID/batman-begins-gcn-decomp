// @match Init__30XTrigger_TR_Distance_AutoDriveP12EXGeoTriggerP8EXGeoMapG7EXMapOnUs
// 0x80184710, 64 bytes: XTrigger_TR_Distance_AutoDrive::Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short)
struct EXGeoMap;
struct EXGeoTrigger;
struct EXMapOn;
struct S_l8;
struct XTrigger_TR_Distance;
struct XTrigger_TR_Distance_AutoDrive;
struct EXMapOn {
    unsigned short m_0;
};
struct S_l8 {
    short m_0;
    char pad_2[0x6];
};
struct XTrigger_TR_Distance {
    void Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short);
};
struct XTrigger_TR_Distance_AutoDrive {
    void Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short);
    char pad_0[0x130];
    unsigned char m_130;
};
void XTrigger_TR_Distance_AutoDrive::Init(EXGeoTrigger *a1, EXGeoMap *a2, EXMapOn a3, unsigned short a4) {
    ((XTrigger_TR_Distance *)this)->Init(a1, a2, a3, a4);
    m_130 = 0;
}
