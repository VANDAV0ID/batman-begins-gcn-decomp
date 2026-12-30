// @match DeleteItem__17XTrigger_CO_Crane
// 0x8019BC74, 52 bytes: XTrigger_CO_Crane::DeleteItem(void)
struct XTrigger_CO;
struct XTrigger_CO_Crane;
struct XTrigger_CO {
    void DeleteItem(void);
};
struct XTrigger_CO_Crane {
    void DeleteItem(void);
    void KillCraneSounds(void);
};
void XTrigger_CO_Crane::DeleteItem(void) {
    KillCraneSounds();
    ((XTrigger_CO *)this)->DeleteItem();
}
