// @match DoPostUpdate__16EXItemPhysicsExt
// 0x8030F994, 8 bytes: EXItemPhysicsExt::DoPostUpdate(void)
struct EXItemPhysicsExt;
struct EXItemPhysicsExt {
    long DoPostUpdate(void);
};
long EXItemPhysicsExt::DoPostUpdate(void) {
    return 1;
}
