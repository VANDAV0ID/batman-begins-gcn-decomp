// @match GetRuntimeClass__C17XItemHandler_Hero
// 0x8010B728, 12 bytes: XItemHandler_Hero::GetRuntimeClass(void) const
struct XItemHandler_Hero;
struct XItemHandler_Hero {
    char *GetRuntimeClass(void) const;
    static char classXItemHandler_Hero[];
};
char *XItemHandler_Hero::GetRuntimeClass(void) const {
    return XItemHandler_Hero::classXItemHandler_Hero;
}
