// @match GetRuntimeClass__C23XItemHandler_WheelerCar
// 0x80139FC4, 12 bytes: XItemHandler_WheelerCar::GetRuntimeClass(void) const
struct XItemHandler_WheelerCar;
struct XItemHandler_WheelerCar {
    char *GetRuntimeClass(void) const;
    static char classXItemHandler_WheelerCar[];
};
char *XItemHandler_WheelerCar::GetRuntimeClass(void) const {
    return XItemHandler_WheelerCar::classXItemHandler_WheelerCar;
}
