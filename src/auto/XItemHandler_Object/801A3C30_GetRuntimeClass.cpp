// @match GetRuntimeClass__C19XItemHandler_Object
// 0x801A3C30, 12 bytes: XItemHandler_Object::GetRuntimeClass(void) const
struct XItemHandler_Object;
struct XItemHandler_Object {
    char *GetRuntimeClass(void) const;
    static char classXItemHandler_Object[];
};
char *XItemHandler_Object::GetRuntimeClass(void) const {
    return XItemHandler_Object::classXItemHandler_Object;
}
