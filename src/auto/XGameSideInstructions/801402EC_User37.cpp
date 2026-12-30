// @match User37__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x801402EC, 128 bytes: XGameSideInstructions::User37(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct EXGameScriptMain;
struct XGameScriptMain;
struct XGameSideInstructions;
struct XInventoryInterface;
struct EXFinalCompile {
    unsigned char m_0;
    char pad_1[0x1];
    unsigned char m_2;
};
struct EXGameScriptMain {
    void SetVariable(unsigned char, long);
};
struct XGameSideInstructions {
    unsigned char User37(EXFinalCompile *, XGameScriptMain *);
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
    unsigned long m_C;
};
struct XInventoryInterface {
    long GetItemAmount(unsigned long);
    long GetItemMaxAmount(unsigned long);
};
extern "C" char GSIn_InventoryInterface;
unsigned char XGameSideInstructions::User37(EXFinalCompile *a1, XGameScriptMain *a2) {
    unsigned long v1;
    v1 = m_8;
    if (v1 == 2) {
        m_0 = ((XInventoryInterface *)(char *)&GSIn_InventoryInterface)->GetItemAmount(m_C);
    } else {
        if (v1 != 1) {
            return 248;
        }
        m_0 = ((XInventoryInterface *)(char *)&GSIn_InventoryInterface)->GetItemMaxAmount(m_C);
    }
    ((EXGameScriptMain *)a2)->SetVariable(a1->m_2, m_0);
    return a1->m_0;
}
