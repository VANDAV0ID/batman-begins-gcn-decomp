// @match _._22XTrigger_OB_ChasingCar
// 0x80313E9C, 32 bytes: XTrigger_OB_ChasingCar::~XTrigger_OB_ChasingCar(void)
struct XTrigger;
struct XTrigger_OB_ChasingCar;
struct XTrigger {
    ~XTrigger(void);
};
struct XTrigger_OB_ChasingCar : XTrigger {
    ~XTrigger_OB_ChasingCar(void);
};
XTrigger_OB_ChasingCar::~XTrigger_OB_ChasingCar(void) {
}
