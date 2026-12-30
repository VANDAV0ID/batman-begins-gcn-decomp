// @match DoEvent_FadePlayer__23XItemHandler_BaseScriptP26XGeoScriptEvent_FadePlayer
// 0x80172160, 172 bytes: XItemHandler_BaseScript::DoEvent_FadePlayer(XGeoScriptEvent_FadePlayer *)
struct S_gpPlayerItem;
struct S_v1;
struct S_v2;
struct S_v4;
struct S_v7;
struct XGeoScriptEvent_FadePlayer;
struct XItemHandler_BaseScript;
struct XItemHandler_Player;
struct S_gpPlayerItem {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct S_v1 {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct S_v2_base {
    char pad_0[0x4];
    virtual long vf_008(void);
};
struct S_v2 : S_v2_base {
};
struct S_v4 {
    unsigned long m_0;
};
struct S_v7 {
    char pad_0[0xAEC];
    float m_AEC;
    float m_AF0;
    float m_AF4;
    float m_AF8;
};
struct XGeoScriptEvent_FadePlayer {
    char pad_0[0x14];
    float m_14;
    float m_18;
    float m_1C;
};
struct XItemHandler_BaseScript {
    long DoEvent_FadePlayer(XGeoScriptEvent_FadePlayer *);
};
struct XItemHandler_Player {
    static char classXItemHandler_Player[];
};
extern "C" S_gpPlayerItem *gpPlayerItem;
long XItemHandler_BaseScript::DoEvent_FadePlayer(XGeoScriptEvent_FadePlayer *a1) {
    S_v1 *v1;
    S_v2 *v2;
    char *v3;
    S_v4 *v4;
    long v5;
    float v6;
    S_v7 *v7;
    v1 = (S_v1 *)gpPlayerItem;
    if (v1) {
        v2 = (S_v2 *)v1->m_14C;
        v3 = XItemHandler_Player::classXItemHandler_Player;
        v4 = (S_v4 *)v2->vf_008();
        do {
            if ((char *)v4 == (char *)v3) {
                v5 = 1;
                goto L6;
            }
            v4 = (S_v4 *)v4->m_0;
        } while (v4);
        v5 = 0;
L6:;
        if (v5) {
            v6 = a1->m_14 / 1e+02f;
            v7 = (S_v7 *)gpPlayerItem->m_14C;
            v7->m_AF0 = v6;
            v7->m_AEC = v6;
            v7->m_AF4 = a1->m_18;
            v7->m_AF8 = a1->m_1C;
        }
    }
    return 0;
}
