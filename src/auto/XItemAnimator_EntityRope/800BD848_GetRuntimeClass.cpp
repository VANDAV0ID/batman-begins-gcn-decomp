// @match GetRuntimeClass__C24XItemAnimator_EntityRope
// 0x800BD848, 12 bytes: XItemAnimator_EntityRope::GetRuntimeClass(void) const
struct XItemAnimator_EntityRope;
struct XItemAnimator_EntityRope {
    char *GetRuntimeClass(void) const;
    static char classXItemAnimator_EntityRope[];
};
char *XItemAnimator_EntityRope::GetRuntimeClass(void) const {
    return XItemAnimator_EntityRope::classXItemAnimator_EntityRope;
}
