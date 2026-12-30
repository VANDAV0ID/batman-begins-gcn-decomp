// @match GetRuntimeClass__C17EXGeoCommonObject
// 0x801E2958, 12 bytes: EXGeoCommonObject::GetRuntimeClass(void) const
struct EXGeoCommonObject;
struct EXGeoCommonObject {
    char *GetRuntimeClass(void) const;
    static char classEXGeoCommonObject[];
};
char *EXGeoCommonObject::GetRuntimeClass(void) const {
    return EXGeoCommonObject::classEXGeoCommonObject;
}
