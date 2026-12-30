// @match _._24XItemAnimator_EntityRope
// 0x8030FB94, 32 bytes: XItemAnimator_EntityRope::~XItemAnimator_EntityRope(void)
struct EXItemAnimator_Entity;
struct XItemAnimator_EntityRope;
struct EXItemAnimator_Entity {
    ~EXItemAnimator_Entity(void);
};
struct XItemAnimator_EntityRope : EXItemAnimator_Entity {
    ~XItemAnimator_EntityRope(void);
};
XItemAnimator_EntityRope::~XItemAnimator_EntityRope(void) {
}
