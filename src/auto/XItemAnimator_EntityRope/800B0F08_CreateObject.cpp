// @match CreateObject__24XItemAnimator_EntityRope
// 0x800B0F08, 72 bytes: XItemAnimator_EntityRope::CreateObject(void)
struct EXItemAnimator_Entity;
struct S_v1;
struct XItemAnimator_EntityRope;
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
struct EXItemAnimator_Entity {
    EXItemAnimator_Entity(void);
    char pad_0[0x18];
    virtual void vf_008(void);
};
struct XItemAnimator_EntityRope : EXItemAnimator_Entity {
    XItemAnimator_EntityRope(void) {}
    S_v1 *CreateObject(void);
    virtual void vf_00C(void);
    char pad_1C[0x124];
};
S_v1 *XItemAnimator_EntityRope::CreateObject(void) {
    XItemAnimator_EntityRope *v1;
    v1 = new XItemAnimator_EntityRope;
    return (S_v1 *)v1;
}
