// @match User36__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x8014020C, 224 bytes: XGameSideInstructions::User36(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct S_gpPlayerItem;
struct S_gpPlayerItem_14C;
struct XGameScriptMain;
struct XGameSideInstructions;
struct XInventoryInterface;
struct EXFinalCompile {
    unsigned char m_0;
};
struct S_gpPlayerItem {
    char pad_0[0x14C];
    S_gpPlayerItem_14C *m_14C;
};
struct S_gpPlayerItem_14C {
    char pad_0[0xAB8];
    unsigned long m_AB8;
};
struct XGameSideInstructions {
    unsigned char User36(EXFinalCompile *, XGameScriptMain *);
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
    unsigned long m_C;
    unsigned long m_10;
    unsigned long m_14;
};
struct XInventoryInterface {
    long GetItemAmount(unsigned long);
    void SetItemMaxAmount(unsigned long, unsigned long);
    long GetItemMaxAmount(unsigned long);
    void SetItemAmount(unsigned long, long);
};
extern "C" S_gpPlayerItem *gpPlayerItem;
extern "C" char GSIn_InventoryInterface;
unsigned char XGameSideInstructions::User36(EXFinalCompile *a1, XGameScriptMain *a2) {
    long v1;
    unsigned long v2;
    unsigned long v3;
    long v4;
    v1 = ((XInventoryInterface *)(char *)&GSIn_InventoryInterface)->GetItemAmount(m_C);
    v2 = m_C;
    if (v2 == 0x40020020) {
        gpPlayerItem->m_14C->m_AB8 = v2;
    }
    v3 = m_8;
    if (v3 == 1) {
        ((XInventoryInterface *)(char *)&GSIn_InventoryInterface)->SetItemMaxAmount(m_C, m_10);
    } else {
        if (v3 == 2) {
            if (m_14 != 0 && v1 >= 0) {
                m_10 += v1;
            }
            v4 = ((XInventoryInterface *)(char *)&GSIn_InventoryInterface)->GetItemMaxAmount(m_C);
            m_0 = v4;
            if ((long)m_10 > v4) {
                m_10 = v4;
            }
            ((XInventoryInterface *)(char *)&GSIn_InventoryInterface)->SetItemAmount(m_C, m_10);
        } else {
            return 248;
        }
    }
    return a1->m_0;
}
