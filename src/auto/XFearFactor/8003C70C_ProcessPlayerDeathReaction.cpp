// @match ProcessPlayerDeathReaction__11XFearFactorP5XItem
// 0x8003C70C, 196 bytes: XFearFactor::ProcessPlayerDeathReaction(XItem *)
struct S_XFearFactor_44;
struct S_v1;
struct XBaseGameController;
struct XEnemyHelper;
struct XFearFactor;
struct XGameController_Enemy;
struct XItem;
struct S_XFearFactor_44 {
    char pad_0[0x14];
    XBaseGameController *m_14;
};
struct S_v1_base {
    char pad_0[0x2B4];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual long vf_010(char *);
};
struct S_v1 : S_v1_base {
};
struct XEnemyHelper {
    static long GetController(XBaseGameController *);
    static long GetVision(XGameController_Enemy *);
};
struct XFearFactor {
    void ProcessPlayerDeathReaction(XItem *);
    void IncFear(float);
    void Debug_SetMessage(char *, long);
    char pad_0[0x44];
    S_XFearFactor_44 *m_44;
};
extern "C" char theApp[];
void XFearFactor::ProcessPlayerDeathReaction(XItem *a1) {
    S_v1 *v1;
    float v2;
    v1 = (S_v1 *)XEnemyHelper::GetVision((XGameController_Enemy *)XEnemyHelper::GetController(m_44->m_14));
    if (v1 == 0) {
        return;
    }
    if (v1->vf_010((char *)a1) == 0) {
        return;
    }
    v2 = (float)(double)(signed char)*(unsigned char *)(theApp + 270);
    IncFear(v2);
    Debug_SetMessage("FOV Player Death", (long)v2);
}
