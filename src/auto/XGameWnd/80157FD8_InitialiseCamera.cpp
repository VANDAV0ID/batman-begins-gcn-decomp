// @match InitialiseCamera__8XGameWnd
// 0x80157FD8, 416 bytes: XGameWnd::InitialiseCamera(void)
struct EXCamera;
struct EXGeoFile;
struct EXItem;
struct EXItemEnv;
struct EXRuntimeClass;
struct S_gpHeroItem;
struct S_gpHeroItem_14C;
struct S_gpPlayerItem;
struct S_gpPlayerItem_14C;
struct XGameWnd;
struct XHelpInterface;
struct XItem;
struct XItemHandler_Camera;
struct XPIPGameWnd;
struct XTrigger;
struct EXGeoFile {
    static long LoadGeoFile(unsigned long, signed char, unsigned long);
};
struct EXItem {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct EXItemEnv {
    void AddItem(EXItem *, unsigned long);
    long m_0[4];
};
struct S_gpHeroItem {
    char pad_0[0x14C];
    S_gpHeroItem_14C *m_14C;
};
struct S_gpHeroItem_14C_base {
    char pad_0[0x4];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual void vf_028(void);
    virtual void vf_02C(void);
    virtual void vf_030(void);
    virtual void vf_034(void);
    virtual void vf_038(void);
    virtual void vf_03C(void);
    virtual void vf_040(void);
    virtual void vf_044(void);
    virtual void vf_048(void);
    virtual void vf_04C(void);
    virtual void vf_050(void);
    virtual void vf_054(void);
    virtual void vf_058(void);
    virtual void vf_05C(void);
    virtual void vf_060(void);
    virtual void vf_064(void);
    virtual void vf_068(void);
    virtual void vf_06C(void);
    virtual void vf_070(void);
    virtual void vf_074(void);
    virtual void vf_078(void);
    virtual void vf_07C(void);
    virtual void vf_080(void);
    virtual void vf_084(void);
    virtual void vf_088(void);
    virtual void vf_08C(void);
    virtual void vf_090(void);
    virtual void vf_094(void);
    virtual void vf_098(void);
    virtual void vf_09C(void);
    virtual void vf_0A0(void);
    virtual void vf_0A4(void);
    virtual void vf_0A8(void);
    virtual void vf_0AC(void);
    virtual void vf_0B0(void);
    virtual void vf_0B4(void);
    virtual void vf_0B8(void);
    virtual void vf_0BC(void);
    virtual void vf_0C0(void);
    virtual void vf_0C4(void);
    virtual void vf_0C8(void);
    virtual void vf_0CC(void);
    virtual void vf_0D0(void);
    virtual void vf_0D4(void);
    virtual void vf_0D8(void);
    virtual long vf_0DC(void);
};
struct S_gpHeroItem_14C : S_gpHeroItem_14C_base {
};
struct S_gpPlayerItem {
    char pad_0[0xE4];
    float m_E4;
    char pad_E8[0x64];
    S_gpPlayerItem_14C *m_14C;
};
struct S_gpPlayerItem_14C {
    char pad_0[0xAB4];
    unsigned char m_AB4;
};
struct XGameWnd {
    void InitialiseCamera(void);
};
struct XHelpInterface {
    void SetAutoPaging(signed char);
    long m_0[4];
};
struct XItem {
    static long CreateItem(EXGeoFile *, unsigned long, EXRuntimeClass *, signed char, XTrigger *);
};
struct XItemHandler_Camera {
    static char classXItemHandler_Camera[];
    void InitialiseCameraPhysics(void);
    void SetCamera(EXCamera *);
    void SetCameraMode(unsigned long);
    void CameraReset(float, signed char, float);
    char pad_0[0x9A8];
    float m_9A8;
    char pad_9AC[0x10];
    float m_9BC;
    char pad_9C0[0x45];
    unsigned char m_A05;
};
struct XPIPGameWnd {
    void InitialiseCamera(void);
};
extern "C" S_gpHeroItem *gpHeroItem;
extern "C" EXItem *gpCameraItem;
extern "C" EXItemEnv gTheItemEnv;
extern "C" XHelpInterface gHelpInterface;
extern "C" S_gpPlayerItem *gpPlayerItem;
extern "C" XPIPGameWnd *gpPIPGameWnd;
extern "C" char theApp[];
void XGameWnd::InitialiseCamera(void) {
    EXGeoFile *v1;
    long v2;
    XItemHandler_Camera *v4;
    if (gpHeroItem != 0 && gpHeroItem->m_14C->vf_0DC() != 0) {
        v1 = (EXGeoFile *)EXGeoFile::LoadGeoFile(*(unsigned long *)(theApp + 120), 0, 0);
        v2 = 0;
        gpCameraItem = (EXItem *)XItem::CreateItem(v1, v2, (EXRuntimeClass *)XItemHandler_Camera::classXItemHandler_Camera, 1, 0);
    } else {
        v1 = 0;
        v2 = 0;
        gpCameraItem = (EXItem *)XItem::CreateItem(v1, v2, (EXRuntimeClass *)XItemHandler_Camera::classXItemHandler_Camera, 1, 0);
    }
    gTheItemEnv.AddItem(gpCameraItem, 1);
    v4 = (XItemHandler_Camera *)gpCameraItem->m_14C;
    v4->InitialiseCameraPhysics();
    v4->SetCamera((EXCamera *)((char *)this + 440));
    v4->SetCameraMode(0);
    if (*(unsigned char *)(theApp + 138)) {
        gHelpInterface.SetAutoPaging(1);
        v4->m_A05 = 0;
    } else {
        gHelpInterface.SetAutoPaging(0);
        v4->m_A05 = 1;
    }
    v4->m_9BC = -3.4028235e+38f;
    if (gpPlayerItem) {
        if (gpPlayerItem->m_14C->m_AB4) {
            v4->CameraReset(gpPlayerItem->m_E4, 0, 0.0f);
            v4->m_9A8 = gpPlayerItem->m_E4;
            gpPlayerItem->m_14C->m_AB4 = 0;
        } else {
            v4->CameraReset(gpPlayerItem->m_E4 + 3.1415927f, 0, 0.0f);
        }
    }
    if (gpPIPGameWnd == 0) {
        return;
    }
    gpPIPGameWnd->InitialiseCamera();
}
