// @match _._22XTrigger_OB_WheelerCar
// 0x80313E1C, 32 bytes: XTrigger_OB_WheelerCar::~XTrigger_OB_WheelerCar(void)
struct XTrigger;
struct XTrigger_OB_WheelerCar;
struct XTrigger {
    ~XTrigger(void);
};
struct XTrigger_OB_WheelerCar : XTrigger {
    ~XTrigger_OB_WheelerCar(void);
};
XTrigger_OB_WheelerCar::~XTrigger_OB_WheelerCar(void) {
}
