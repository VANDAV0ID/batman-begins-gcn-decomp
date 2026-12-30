// @match __8XBatCape
// 0x800E4C08, 112 bytes: XBatCape::XBatCape(void)
struct XBCWind;
struct XBatCape;
struct XCapeLockInfo;
struct XClothPhysics;
struct XTimeStore;
struct XTweakTrack;
template <class T0, class T1> struct EXArray;
template <> struct EXArray<XCapeLockInfo, XCapeLockInfo &> {
    EXArray(void);
};
struct XBCWind {
    XBCWind(void);
};
struct XTimeStore {
    void SetTime(float);
    char pad_0[0x4];
    float m_4;
};
struct XTweakTrack {
    XTweakTrack(void);
};
struct XClothPhysics {
    XClothPhysics(void);
};
struct XBatCape : XClothPhysics {
    XBatCape(void);
    void Initialise(void);
};
extern "C" void *__11XTweakTrack(void *);
extern "C" void *__7XBCWind(void *);
extern "C" void *__t7EXArray2Z13XCapeLockInfoZR13XCapeLockInfo(void *);
XBatCape::XBatCape(void) {
    XTimeStore *v1;
    v1 = (XTimeStore *)((char *)this + 2608);
    v1->SetTime(0.0f);
    v1->m_4 = 1.0f;
    __t7EXArray2Z13XCapeLockInfoZR13XCapeLockInfo(((char *)this + 2652));
    __11XTweakTrack(((char *)this + 2752));
    __7XBCWind(((char *)this + 2888));
    Initialise();
}
