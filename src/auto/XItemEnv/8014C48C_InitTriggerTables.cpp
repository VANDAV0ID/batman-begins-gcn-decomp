// @match InitTriggerTables__8XItemEnv
// 0x8014C48C, 68 bytes: XItemEnv::InitTriggerTables(void)
struct XItemEnv;
struct XTrigger;
template <class T0, class T1> struct EXArray;
template <> struct EXArray<XTrigger *, XTrigger *> {
    void SetSize(int, int);
    void SetGrowBy(int);
};
struct XItemEnv {
    void InitTriggerTables(void);
};
void XItemEnv::InitTriggerTables(void) {
    ((EXArray<XTrigger *, XTrigger *> *)((char *)this + 192))->SetSize(0, -1);
    ((EXArray<XTrigger *, XTrigger *> *)((char *)this + 192))->SetGrowBy(16);
}
