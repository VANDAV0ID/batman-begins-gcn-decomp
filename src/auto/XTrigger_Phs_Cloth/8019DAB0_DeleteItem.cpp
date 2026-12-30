// @match DeleteItem__18XTrigger_Phs_Cloth
// 0x8019DAB0, 36 bytes: XTrigger_Phs_Cloth::DeleteItem(void)
struct XClothPhysics;
struct XTrigger_Phs_Cloth;
struct XClothPhysics {
    void DestroyPhysicsCloth(void);
};
struct XTrigger_Phs_Cloth {
    void DeleteItem(void);
};
void XTrigger_Phs_Cloth::DeleteItem(void) {
    ((XClothPhysics *)((char *)this + 304))->DestroyPhysicsCloth();
}
