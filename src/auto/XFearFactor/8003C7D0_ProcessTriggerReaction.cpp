// @match ProcessTriggerReaction__11XFearFactorP5XIteml
// 0x8003C7D0, 264 bytes: XFearFactor::ProcessTriggerReaction(XItem *, long)
struct S_XFearFactor_44;
struct S_gpCameraItem;
struct S_v1;
struct S_v2;
struct S_v3;
struct XBaseGameController;
struct XEnemyHelper;
struct XFearFactor;
struct XGameController_Enemy;
struct XItem;
struct XItemHandler_Camera;
struct S_XFearFactor_44 {
    char pad_0[0x14];
    XBaseGameController *m_14;
};
struct S_gpCameraItem {
    char pad_0[0x14C];
    XItemHandler_Camera *m_14C;
};
struct S_v1_base {
    char pad_0[0x2B4];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual long vf_010(char *);
};
struct S_v1 : S_v1_base {
};
struct S_v2 {
    XItem *m_0;
};
struct S_v3 {
    char pad_0[0x80];
    unsigned long m_80;
};
struct XEnemyHelper {
    static long GetController(XBaseGameController *);
    static long GetVision(XGameController_Enemy *);
    static long GetHandler(XBaseGameController *);
    static long GetTrigger(XBaseGameController *);
};
struct XFearFactor {
    void ProcessTriggerReaction(XItem *, long);
    void IncFear(float);
    void Debug_SetMessage(char *, long);
    char pad_0[0x44];
    S_XFearFactor_44 *m_44;
};
struct XItemHandler_Camera {
    void SetupCamera_DynamicLook(unsigned long, XItem *, XItem *);
};
extern "C" S_gpCameraItem *gpCameraItem;
void XFearFactor::ProcessTriggerReaction(XItem *a1, long a2) {
    S_v1 *v1;
    S_v2 *v2;
    S_v3 *v3;
    long v4;
    v1 = (S_v1 *)XEnemyHelper::GetVision((XGameController_Enemy *)XEnemyHelper::GetController(m_44->m_14));
    if (a1) {
        if (v1 == 0) {
            return;
        }
        if (v1->vf_010((char *)a1)) {
            return;
        }
    }
    v2 = (S_v2 *)XEnemyHelper::GetHandler(m_44->m_14);
    if (v2) {
        v3 = (S_v3 *)XEnemyHelper::GetTrigger(m_44->m_14);
        if (v3) {
            v4 = 1;
            if ((v3->m_80 & 0x200000) == 0) {
                v4 = 0;
            }
            if (v4) {
                gpCameraItem->m_14C->SetupCamera_DynamicLook(0, v2->m_0, 0);
            }
        }
    }
    IncFear((float)(double)a2);
    Debug_SetMessage("Trigger", a2);
}
