// @match DeleteItem__22XTrigger_OB_ChasingCar
// 0x80190934, 32 bytes: XTrigger_OB_ChasingCar::DeleteItem(void)
struct XTrigger;
struct XTrigger_OB_ChasingCar;
struct XTrigger {
    void DeleteItem(void);
};
struct XTrigger_OB_ChasingCar {
    void DeleteItem(void);
};
void XTrigger_OB_ChasingCar::DeleteItem(void) {
    ((XTrigger *)this)->DeleteItem();
}
