// @match FireMissileAtWall__22XItemHandler_BatmobileP8XTrigger
// 0x8012043C, 136 bytes: XItemHandler_Batmobile::FireMissileAtWall(XTrigger *)
struct EXSoundTag;
struct EXVector;
struct XItemHandler_Batmobile;
struct XTrigger;
struct cRacingManager;
struct EXSoundTag {
    long StartSound(unsigned long);
};
struct XItemHandler_Batmobile {
    void FireMissileAtWall(XTrigger *);
    long CreateMissile(EXVector &, EXVector &, signed char);
    unsigned long m_0;
    char pad_4[0x7D4];
    XTrigger *m_7D8;
};
struct cRacingManager {
    static cRacingManager *gp_RacingManager;
    void StartRumble(signed char, float, float, float);
};
void XItemHandler_Batmobile::FireMissileAtWall(XTrigger *a1) {
    unsigned long v1;
    unsigned long v2;
    v1 = m_0;
    m_7D8 = a1;
    CreateMissile(*(EXVector *)(v1 + 208), *(EXVector *)(v1 + 224), 1);
    v2 = m_0;
    CreateMissile(*(EXVector *)(v2 + 208), *(EXVector *)(v2 + 224), 0);
    cRacingManager::gp_RacingManager->StartRumble(1, 5e+01f, 5e+01f, 1e+03f);
    ((EXSoundTag *)((char *)this + 984))->StartSound(0x1AF013E2);
}
