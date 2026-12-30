// @match DeleteItem__19XTrigger_TR_Preload
// 0x8018B7CC, 44 bytes: XTrigger_TR_Preload::DeleteItem(void)
struct XTrigger_TR_Preload;
struct XTrigger_TR_Preload {
    void DeleteItem(void);
    void DoRelease(void);
    char pad_0[0x138];
    unsigned long m_138;
};
void XTrigger_TR_Preload::DeleteItem(void) {
    if (m_138 == 0) {
        return;
    }
    DoRelease();
}
