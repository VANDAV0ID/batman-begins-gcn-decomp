// @match GetRuntimeClass__C23XItemPhysics_WheelerCar
// 0x80139FDC, 12 bytes: XItemPhysics_WheelerCar::GetRuntimeClass(void) const
struct XItemPhysics_WheelerCar;
struct XItemPhysics_WheelerCar {
    char *GetRuntimeClass(void) const;
    static char classXItemPhysics_WheelerCar[];
};
char *XItemPhysics_WheelerCar::GetRuntimeClass(void) const {
    return XItemPhysics_WheelerCar::classXItemPhysics_WheelerCar;
}
