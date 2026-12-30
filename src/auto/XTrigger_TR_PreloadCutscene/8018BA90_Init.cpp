// @match Init__27XTrigger_TR_PreloadCutsceneP12EXGeoTriggerP8EXGeoMapG7EXMapOnUs
// 0x8018BA90, 168 bytes: XTrigger_TR_PreloadCutscene::Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short)
struct EXGeoMap;
struct EXGeoTrigger;
struct EXMapOn;
struct S_l8;
struct S_v1;
struct XTrigger_TR_Preload;
struct XTrigger_TR_PreloadCutscene;
struct EXMapOn {
    unsigned short m_0;
};
struct S_l8 {
    short m_0;
    char pad_2[0x6];
};
struct S_v1 {
    unsigned long m_0;
};
struct XTrigger_TR_Preload {
    void Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short);
};
struct XTrigger_TR_PreloadCutscene {
    void Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short);
    void AddCharacter(unsigned long);
    char pad_0[0x84];
    unsigned long m_84[10];
};
void XTrigger_TR_PreloadCutscene::Init(EXGeoTrigger *a1, EXGeoMap *a2, EXMapOn a3, unsigned short a4) {
    unsigned long v3;
    unsigned long v4;
    unsigned long v5;
    unsigned long v6;
    long v7;
    ((XTrigger_TR_Preload *)this)->Init(a1, a2, a3, a4);
    v7 = 0;
    while (v7 < 10) {
        v3 = m_84[v7];
        v4 = 0;
        if ((v3 & 0xFF000000) == 0x4D000000 && (unsigned short)v3 != 0) {
            v4 = v3;
        }
        if (v4) {
            v5 = m_84[v7];
            v6 = 0;
            if ((v5 & 0xFF000000) == 0x4D000000 && (unsigned short)v5 != 0) {
                v6 = v5;
            }
            AddCharacter(v6);
        }
        v7 = v7 + 1;
    }
}
