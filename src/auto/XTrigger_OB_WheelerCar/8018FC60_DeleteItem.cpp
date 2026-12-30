// @match DeleteItem__22XTrigger_OB_WheelerCar
// 0x8018FC60, 56 bytes: XTrigger_OB_WheelerCar::DeleteItem(void)
struct XTrigger_OB_Static;
struct XTrigger_OB_WheelerCar;
struct cRacingManager;
struct XTrigger_OB_Static {
    void DeleteItem(void);
};
struct XTrigger_OB_WheelerCar {
    void DeleteItem(void);
};
struct cRacingManager {
    static cRacingManager *gp_RacingManager;
    void RemoveWheelerCar(void);
};
void XTrigger_OB_WheelerCar::DeleteItem(void) {
    cRacingManager::gp_RacingManager->RemoveWheelerCar();
    ((XTrigger_OB_Static *)this)->DeleteItem();
}
