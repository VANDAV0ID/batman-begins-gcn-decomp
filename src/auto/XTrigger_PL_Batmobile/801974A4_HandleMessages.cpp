// @match HandleMessages__21XTrigger_PL_BatmobileUl
// 0x801974A4, 220 bytes: XTrigger_PL_Batmobile::HandleMessages(unsigned long)
struct S_v5;
struct XApp;
struct XHUD;
struct XRestartPoint;
struct XTrigger;
struct XTrigger_PL_Batmobile;
inline unsigned long Hash43(unsigned long h) { if ((h & 0xFFFF0000) == 0x43000000 && (h & 0xFFFF)) return h; return 0; }
inline signed char IsSet(unsigned long v, unsigned long f) { return (v & f) != 0; }
struct S_v5 {
    char pad_0[0x328];
    unsigned long m_328;
    char pad_32C[0x114];
    unsigned long m_440;
};
struct XApp {
    void CreateSaveMenuScreen(void);
    long m_0[4];
};
struct XHUD {
    static void AreaText_Show(unsigned long);
};
struct XRestartPoint {
    void RecordRestartPoint(long, unsigned long);
};
struct XTrigger {
    long ProcessActivationMessage(unsigned long);
};
struct XTrigger_PL_Batmobile {
    long HandleMessages(unsigned long);
    char pad_0[0x7C];
    unsigned long m_7C;
    unsigned long m_80;
    char pad_84[0x8];
    unsigned long m_8C;
};
extern "C" unsigned long gpGameWnd;
extern "C" XApp theApp;
extern "C" char gRestartPoint;
long XTrigger_PL_Batmobile::HandleMessages(unsigned long a1) {
    unsigned short v1;
    unsigned long v2;
    S_v5 *v5;
    unsigned long v8;
    ((XTrigger *)this)->ProcessActivationMessage(a1);
    v1 = (unsigned short)a1;
    if (v1 == 159 || v1 == 163) {
        v2 = m_80;
        if (IsSet(v2, 0x20000000)) {
            m_80 = v2 & 0xDFFFFFFF;
        } else {
            v5 = (S_v5 *)gpGameWnd;
            v5->m_440 = 0;
            v5->m_328 = m_7C;
            v8 = m_7C;
            ((XRestartPoint *)(char *)&gRestartPoint)->RecordRestartPoint(v8, Hash43(m_8C));
            if ((unsigned short)a1 == 159) {
                theApp.CreateSaveMenuScreen();
            } else {
                XHUD::AreaText_Show(0x43002B05);
            }
        }
    }
    return 3;
}
