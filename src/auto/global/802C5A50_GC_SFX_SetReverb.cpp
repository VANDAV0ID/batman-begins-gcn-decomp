// @match GC_SFX_SetReverb__Fff
// 0x802C5A50, 164 bytes: GC_SFX_SetReverb(float, float)
struct S_a1;
struct S_v1;
struct S_a1 {
    long m_0[13];
};
extern "C" float lbl_803FBB54;
extern "C" float lbl_803FBB58;
extern "C" void fn_802C599C(char *);
extern "C" S_a1 lbl_803C9B08[];
void GC_SFX_SetReverb(float a1, float a2) {
    long v3;
    if (a1 < 0.0f) {
        a1 = 0.0f;
    }
    if (a1 > 1.0f) {
        a1 = 1.0f;
    }
    if (a2 < 0.0f) {
        a2 = 0.0f;
    }
    if (a2 > 1.0f) {
        a2 = 1.0f;
    }
    if (lbl_803FBB54 == a1 && lbl_803FBB58 == a2) {
        return;
    }
    lbl_803FBB54 = a1;
    lbl_803FBB58 = a2;
    v3 = 0;
    while (v3 < 48) {
        fn_802C599C((char *)(S_v1 *)&lbl_803C9B08[v3]);
        v3 = v3 + 1;
    }
}
