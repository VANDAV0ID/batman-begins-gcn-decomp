// @match GetRuntimeClass__C18EXPAttachedClothWS
// 0x80270480, 12 bytes: EXPAttachedClothWS::GetRuntimeClass(void) const
struct EXPAttachedClothWS;
struct EXPAttachedClothWS {
    char *GetRuntimeClass(void) const;
    static char classEXPAttachedClothWS[];
};
char *EXPAttachedClothWS::GetRuntimeClass(void) const {
    return EXPAttachedClothWS::classEXPAttachedClothWS;
}
