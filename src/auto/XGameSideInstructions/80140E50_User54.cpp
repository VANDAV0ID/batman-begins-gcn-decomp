// @match User54__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x80140E50, 176 bytes: XGameSideInstructions::User54(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct XEnemyAI;
struct XGameScriptMain;
struct XGameSideInstructions;
struct XItemHandler_Enemy;
struct XTrigger;
template <class T> inline T ClampHi(T v, T lo, T hi) { if (v >= hi) return hi; if (v <= lo) return lo; return v; }
struct EXFinalCompile {
    unsigned char m_0;
};
struct XGameScriptMain {
    char pad_0[0x70];
    unsigned long m_70;
};
struct XGameSideInstructions {
    unsigned char User54(EXFinalCompile *, XGameScriptMain *);
    void GetEnemy(XTrigger *, XItemHandler_Enemy **, XEnemyAI **);
    char pad_0[0xC];
    unsigned long m_C;
    unsigned long m_10;
    unsigned long m_14;
};
unsigned char XGameSideInstructions::User54(EXFinalCompile *a1, XGameScriptMain *a2) {
    XItemHandler_Enemy * l8;
    XEnemyAI * l12;
    unsigned long v1;
    unsigned long v2;
    unsigned long v3;
    unsigned long v4;
    unsigned long v5;
    unsigned long v6;
    XTrigger *v7;
    v1 = m_C;
    v2 = ClampHi<long>(v1, 0, 100);
    v3 = m_10;
    m_C = v2;
    v4 = ClampHi<long>(v3, 0, 100);
    v5 = m_14;
    m_10 = v4;
    v6 = ClampHi<long>(v5, -100, 100);
    m_14 = v6;
    v7 = (XTrigger *)a2->m_70;
    if (v7) {
        GetEnemy(v7, (XItemHandler_Enemy **)&l8, (XEnemyAI **)&l12);
    }
    return a1->m_0;
}
