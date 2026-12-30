// @match GetRuntimeClass__C26XItemHandler_RotatingLever
// 0x801A3CC0, 12 bytes: XItemHandler_RotatingLever::GetRuntimeClass(void) const
struct XItemHandler_RotatingLever;
struct XItemHandler_RotatingLever {
    char *GetRuntimeClass(void) const;
    static char classXItemHandler_RotatingLever[];
};
char *XItemHandler_RotatingLever::GetRuntimeClass(void) const {
    return XItemHandler_RotatingLever::classXItemHandler_RotatingLever;
}
