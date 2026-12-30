// @match Game_VerifySave__21XBatmanMemcardManagerlP11XBatmanSave
// 0x8009FF14, 24 bytes: XBatmanMemcardManager::Game_VerifySave(long, XBatmanSave *)
struct XBatmanMemcardManager;
struct XBatmanSave;
struct XBatmanMemcardManager {
    signed char Game_VerifySave(long, XBatmanSave *);
};
struct XBatmanSave {
    char pad_0[0x2];
    unsigned short m_2;
};
extern "C" unsigned short lbl_803FB1D6;
signed char XBatmanMemcardManager::Game_VerifySave(long a1, XBatmanSave *a2) {
    unsigned long v1;
    v1 = lbl_803FB1D6 ^ a2->m_2;
    return v1 == 0;
}
