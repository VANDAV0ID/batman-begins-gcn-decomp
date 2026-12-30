// @match GetRuntimeClass__C25XItemHandler_HangTrapRope
// 0x801A3BA8, 12 bytes: XItemHandler_HangTrapRope::GetRuntimeClass(void) const
struct XItemHandler_HangTrapRope;
struct XItemHandler_HangTrapRope {
    char *GetRuntimeClass(void) const;
    static char classXItemHandler_HangTrapRope[];
};
char *XItemHandler_HangTrapRope::GetRuntimeClass(void) const {
    return XItemHandler_HangTrapRope::classXItemHandler_HangTrapRope;
}
