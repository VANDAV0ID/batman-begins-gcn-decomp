// @match UpdateObjective__21XItemHandler_CutScenel
// 0x8016A480, 160 bytes: XItemHandler_CutScene::UpdateObjective(long)
struct S_XItemHandler_CutScene_0;
struct S_v2;
struct XItemHandler_CutScene;
struct XObjectives;
inline unsigned long Hash42(unsigned long h) { if ((h & 0xFFFF0000) == 0x42000000 && (h & 0xFFFF)) return h; return 0; }
struct S_XItemHandler_CutScene_0 {
    char pad_0[0x154];
    unsigned long m_154;
};
struct S_v2 {
    char pad_0[0x88];
    unsigned long m_88;
    char pad_8C[0x77];
    unsigned char m_103;
};
struct XItemHandler_CutScene {
    void UpdateObjective(long);
    S_XItemHandler_CutScene_0 *m_0;
};
struct XObjectives {
    long SetObjective(unsigned long, unsigned long);
    long m_0[4];
};
extern "C" XObjectives gPlayerObjectives;
void XItemHandler_CutScene::UpdateObjective(long a1) {
    long v1;
    S_v2 *v2;
    v1 = a1;
    v2 = (S_v2 *)m_0->m_154;
    if (v2 == 0) {
        return;
    }
    if (Hash42(v2->m_88) == 0) {
        return;
    }
    if (v1 == -1) {
        v1 = v2->m_103;
    }
    gPlayerObjectives.SetObjective(Hash42(v2->m_88), v1);
}
