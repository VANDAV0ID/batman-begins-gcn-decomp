// @match GetRuntimeClass__C22XItemHandler_Character
// 0x8010B4C0, 12 bytes: XItemHandler_Character::GetRuntimeClass(void) const
struct XItemHandler_Character;
struct XItemHandler_Character {
    char *GetRuntimeClass(void) const;
    static char classXItemHandler_Character[];
};
char *XItemHandler_Character::GetRuntimeClass(void) const {
    return XItemHandler_Character::classXItemHandler_Character;
}
