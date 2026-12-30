// @match ResetEntity__8XEEDummy
// 0x8008CC7C, 52 bytes: XEEDummy::ResetEntity(void)
struct XEEDummy;
struct XEffectEntity;
struct XEEDummy {
    void ResetEntity(void);
    void Initialise(void);
};
struct XEffectEntity {
    void ResetEntity(void);
};
void XEEDummy::ResetEntity(void) {
    Initialise();
    ((XEffectEntity *)this)->ResetEntity();
}
