// @match GetRuntimeClass__C22XItemHandler_Batmobile
// 0x80139E24, 12 bytes: XItemHandler_Batmobile::GetRuntimeClass(void) const
struct XItemHandler_Batmobile;
struct XItemHandler_Batmobile {
    char *GetRuntimeClass(void) const;
    static char classXItemHandler_Batmobile[];
};
char *XItemHandler_Batmobile::GetRuntimeClass(void) const {
    return XItemHandler_Batmobile::classXItemHandler_Batmobile;
}
