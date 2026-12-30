// @match Destroy__8XBatCape
// 0x800E6758, 80 bytes: XBatCape::Destroy(void)
struct XBatCape;
struct XClothPhysics;
struct XBatCape {
    void Destroy(void);
    void LockBones(signed char, signed char, float, unsigned long);
    void Initialise(void);
};
struct XClothPhysics {
    void DestroyPhysicsCloth(void);
};
void XBatCape::Destroy(void) {
    LockBones(0, 1, 0.0f, 0);
    ((XClothPhysics *)this)->DestroyPhysicsCloth();
    Initialise();
}
