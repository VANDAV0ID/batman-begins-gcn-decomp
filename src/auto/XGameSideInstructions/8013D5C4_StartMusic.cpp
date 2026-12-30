// @match StartMusic__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x8013D5C4, 224 bytes: XGameSideInstructions::StartMusic(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct EXGameScriptMain;
struct EXGameSideInstructions;
struct S_XGameScriptMain_FC;
struct XApp;
struct XGameScriptMain;
struct XGameSideInstructions;
struct XMusic;
template <class T> inline T ClampHi(T v, T lo, T hi) { if (v >= hi) return hi; if (v <= lo) return lo; return v; }
struct EXFinalCompile {
    unsigned char m_0;
};
struct EXGameSideInstructions {
    void DecodeParameters(EXFinalCompile *, EXGameScriptMain *);
};
struct S_XGameScriptMain_FC {
    char pad_0[0x5A];
    signed char m_5A;
};
struct XApp {
    char pad_0[0x194];
    unsigned long m_194;
    unsigned long m_198;
    unsigned char m_19C;
    unsigned char m_19D;
    unsigned char m_19E;
    unsigned char m_19F;
};
struct XGameScriptMain {
    char pad_0[0xFC];
    S_XGameScriptMain_FC *m_FC;
};
struct XGameSideInstructions {
    unsigned char StartMusic(EXFinalCompile *, XGameScriptMain *);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct XMusic {
    void InitLevel(void);
    void StartMusicWithVolume(unsigned long, unsigned long, long, long, long);
    long m_0[4];
};
extern "C" XApp theApp;
extern "C" XMusic gMusic;
extern "C" unsigned char lbl_803FB186;
extern "C" unsigned char lbl_803FB184;
extern "C" unsigned char lbl_803FB185;
unsigned char XGameSideInstructions::StartMusic(EXFinalCompile *a1, XGameScriptMain *a2) {
    unsigned long v1;
    unsigned long v2;
    signed char v3;
    ((EXGameSideInstructions *)this)->DecodeParameters(a1, (EXGameScriptMain *)a2);
    v1 = m_C;
    v2 = ClampHi<long>(v1, 0, 127);
    m_C = v2;
    v3 = a2->m_FC->m_5A;
    if (v3 == 1) {
        theApp.m_19E = v3;
        gMusic.InitLevel();
        theApp.m_194 = m_8;
        theApp.m_198 = m_C;
        theApp.m_19C = lbl_803FB184;
        theApp.m_19D = lbl_803FB185;
        theApp.m_19F = lbl_803FB186;
    } else {
        gMusic.StartMusicWithVolume(m_8, 0, lbl_803FB184, lbl_803FB185, v2);
    }
    lbl_803FB185 = 0;
    lbl_803FB184 = 0;
    lbl_803FB186 = 0;
    return a1->m_0;
}
