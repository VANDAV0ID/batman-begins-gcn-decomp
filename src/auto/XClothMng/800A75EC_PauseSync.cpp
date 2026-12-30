// @match PauseSync__9XClothMng
// 0x800A75EC, 100 bytes: XClothMng::PauseSync(void)
struct EXPAttachedClothWS;
struct XClothMng;
struct XItemPhysics_AttachedCloth;
template <class T0, class T1> struct EXArray;
template <> struct EXArray<XItemPhysics_AttachedCloth *, XItemPhysics_AttachedCloth *> {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct EXPAttachedClothWS {
    void PauseSync(void);
};
struct XClothMng {
    static void PauseSync(void);
    static EXArray<XItemPhysics_AttachedCloth *, XItemPhysics_AttachedCloth *> m_ClothArray;
};
void XClothMng::PauseSync(void) {
    long v1;
    long v2;
    v1 = 0;
    if (v1 >= (long)XClothMng::m_ClothArray.m_8) {
        return;
    }
    v2 = 0;
    do {
        ((EXPAttachedClothWS *)*(unsigned long *)(XClothMng::m_ClothArray.m_C + v2))->PauseSync();
        v1 = v1 + 1;
        v2 = v2 + 4;
    } while (v1 < (long)XClothMng::m_ClothArray.m_8);
}
