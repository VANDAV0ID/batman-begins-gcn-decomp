// @match __18CutScene_GroupInfo
// 0x801631DC, 92 bytes: CutScene_GroupInfo::CutScene_GroupInfo(void)
struct CutScene_ActorInfo;
struct CutScene_CameraInfo;
struct CutScene_GroupInfo;
struct EXItemAnimator;
struct XItemLightInfo;
template <class T0, class T1> struct EXDataArray;
struct CutScene_ActorInfo {
    CutScene_ActorInfo(void);
    long m_0[1];
};
struct CutScene_CameraInfo {
    CutScene_CameraInfo(void);
    long m_0[1];
};
template <> struct EXDataArray<EXItemAnimator *, EXItemAnimator *> {
    void Init(int, int);
};
struct XItemLightInfo {
    XItemLightInfo(void);
    long m_0[1];
};
struct CutScene_GroupInfo {
    CutScene_GroupInfo(void);
    unsigned long m_0;
    char pad_4[0x4];
    XItemLightInfo m_8;
    char pad_C[0x114];
    CutScene_ActorInfo m_120;
    char pad_124[0x3E4];
    CutScene_CameraInfo m_508;
};
CutScene_GroupInfo::CutScene_GroupInfo(void) {
    ((EXDataArray<EXItemAnimator *, EXItemAnimator *> *)((char *)this + 1292))->Init(0, -1);
    m_0 = 0;
}
