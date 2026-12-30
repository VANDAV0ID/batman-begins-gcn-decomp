// @match DeleteItem__30XTrigger_OB_DroneCarController
// 0x8018FEE4, 32 bytes: XTrigger_OB_DroneCarController::DeleteItem(void)
struct XTrigger;
struct XTrigger_OB_DroneCarController;
struct XTrigger {
    void DeleteItem(void);
};
struct XTrigger_OB_DroneCarController {
    void DeleteItem(void);
};
void XTrigger_OB_DroneCarController::DeleteItem(void) {
    ((XTrigger *)this)->DeleteItem();
}
