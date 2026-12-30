// @match _._24EXItemAnimator_Collision
// 0x8031A820, 32 bytes: EXItemAnimator_Collision::~EXItemAnimator_Collision(void)
struct EXItemAnimator;
struct EXItemAnimator_Collision;
struct EXItemAnimator {
    ~EXItemAnimator(void);
};
struct EXItemAnimator_Collision : EXItemAnimator {
    ~EXItemAnimator_Collision(void);
};
EXItemAnimator_Collision::~EXItemAnimator_Collision(void) {
}
