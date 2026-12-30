// @match GetRuntimeClass__C10EX6DObject
// 0x80269F40, 12 bytes: EX6DObject::GetRuntimeClass(void) const
struct EX6DObject;
struct EX6DObject {
    char *GetRuntimeClass(void) const;
    static char classEX6DObject[];
};
char *EX6DObject::GetRuntimeClass(void) const {
    return EX6DObject::classEX6DObject;
}
