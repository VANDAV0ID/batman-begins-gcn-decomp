// @match User67__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x80141858, 264 bytes: XGameSideInstructions::User67(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct EXGameScriptMain;
struct EXGameSideInstructions;
struct EXRandClass;
struct XGameScriptMain;
struct XGameSideInstructions;
struct EXFinalCompile {
    unsigned char m_0;
};
struct EXGameScriptMain {
    void SetVariable(unsigned char, long);
};
struct EXGameSideInstructions {
    void DecodeParameters(EXFinalCompile *, EXGameScriptMain *);
};
struct EXRandClass {
    long Rand32(void);
};
struct XGameScriptMain {
    char pad_0[0x1DC];
    unsigned long m_1DC;
};
struct XGameSideInstructions {
    unsigned char User67(EXFinalCompile *, XGameScriptMain *);
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
    unsigned long m_C;
    unsigned long m_10;
    char pad_14[0x3];
    unsigned char m_17;
};
extern "C" char g_EXRandClass;
unsigned char XGameSideInstructions::User67(EXFinalCompile *a1, XGameScriptMain *a2) {
    unsigned long v1;
    unsigned long v2;
    unsigned long v3;
    long v4;
    long v5;
    long v6;
    unsigned char v7;
    long v8;
    unsigned long v9;
    long v10;
    long v11;
    long v12;
    long v13;
    ((EXGameSideInstructions *)this)->DecodeParameters(a1, (EXGameScriptMain *)a2);
    v1 = m_C;
    v2 = m_8;
    m_0 = 0;
    if ((long)v1 > (long)v2) {
        v3 = v1 + 1;
        m_C = v3;
        if (m_10 == 0) {
            v4 = v3 - v2;
            if (v4 == 0) {
                v5 = 0;
            } else {
                v6 = ((EXRandClass *)(char *)&g_EXRandClass)->Rand32();
                v5 = v6 - (unsigned long)v6 / v4 * v4;
            }
            m_0 = v5 + v2;
        } else {
            v7 = 0;
            goto L8;
            do {
                v8 = v7;
                v7 = (unsigned char)(v8 + 1);
                if ((unsigned long)v8 > 4) {
                    break;
                }
L8:;
                v9 = m_8;
                v10 = m_C - v9;
                if (v10 == 0) {
                    v11 = 0;
                } else {
                    v12 = ((EXRandClass *)(char *)&g_EXRandClass)->Rand32();
                    v11 = v12 - (unsigned long)v12 / v10 * v10;
                }
                v13 = v11 + v9;
                m_0 = v13;
            } while (v13 == a2->m_1DC);
        }
    }
    a2->m_1DC = m_0;
    ((EXGameScriptMain *)a2)->SetVariable(m_17, m_0);
    return a1->m_0;
}
