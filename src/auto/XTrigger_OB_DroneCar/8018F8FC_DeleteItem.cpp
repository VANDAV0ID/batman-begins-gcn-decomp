// @match DeleteItem__20XTrigger_OB_DroneCar
// 0x8018F8FC, 32 bytes: XTrigger_OB_DroneCar::DeleteItem(void)
struct XTrigger;
struct XTrigger_OB_DroneCar;
struct XTrigger {
    void DeleteItem(void);
};
struct XTrigger_OB_DroneCar {
    void DeleteItem(void);
};
void XTrigger_OB_DroneCar::DeleteItem(void) {
    ((XTrigger *)this)->DeleteItem();
}
