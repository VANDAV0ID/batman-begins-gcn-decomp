// @match ResetEntity__7XEEChar
// 0x8008CC40, 52 bytes: XEEChar::ResetEntity(void)
struct XEEChar;
struct XEffectEntity;
struct XEEChar {
    void ResetEntity(void);
    void Initialise(void);
};
struct XEffectEntity {
    void ResetEntity(void);
};
void XEEChar::ResetEntity(void) {
    Initialise();
    ((XEffectEntity *)this)->ResetEntity();
}
