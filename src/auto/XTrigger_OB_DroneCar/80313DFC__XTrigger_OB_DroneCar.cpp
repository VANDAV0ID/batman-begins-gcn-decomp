// @match _._20XTrigger_OB_DroneCar
// 0x80313DFC, 32 bytes: XTrigger_OB_DroneCar::~XTrigger_OB_DroneCar(void)
struct XTrigger;
struct XTrigger_OB_DroneCar;
struct XTrigger {
    ~XTrigger(void);
};
struct XTrigger_OB_DroneCar : XTrigger {
    ~XTrigger_OB_DroneCar(void);
};
XTrigger_OB_DroneCar::~XTrigger_OB_DroneCar(void) {
}
