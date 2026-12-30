// @match GetRuntimeClass__C23XItemHandler_ChasingCar
// 0x80139FA0, 12 bytes: XItemHandler_ChasingCar::GetRuntimeClass(void) const
struct XItemHandler_ChasingCar;
struct XItemHandler_ChasingCar {
    char *GetRuntimeClass(void) const;
    static char classXItemHandler_ChasingCar[];
};
char *XItemHandler_ChasingCar::GetRuntimeClass(void) const {
    return XItemHandler_ChasingCar::classXItemHandler_ChasingCar;
}
