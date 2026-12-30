// @match RenderModifier_Callback__17XItemHandler_HeroUlPv
// 0x800E32F0, 84 bytes: XItemHandler_Hero::RenderModifier_Callback(unsigned long, void *)
struct EXItemRender;
struct EXItemRender_SkinAnim;
struct S_v1;
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct EXItemRender {
    long GetBaseOwner(void) const;
};
struct S_v1 {
    char pad_0[0x14C];
    XItemHandler_Player *m_14C;
};
struct XItemHandler_Hero {
    static void RenderModifier_Callback(unsigned long, void *);
};
struct XItemHandler_Player {
    void HeadTracking(EXItemRender_SkinAnim *);
};
void XItemHandler_Hero::RenderModifier_Callback(unsigned long a1, void *a2) {
    S_v1 *v1;
    if (a1 != 1) {
        return;
    }
    if (a2 == 0) {
        return;
    }
    v1 = (S_v1 *)((EXItemRender *)a2)->GetBaseOwner();
    if (v1 == 0) {
        return;
    }
    v1->m_14C->HeadTracking((EXItemRender_SkinAnim *)a2);
}
