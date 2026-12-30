// @match ScriptAnimator_Sound__19XItemHandler_PlayerP14EXItemAnimatorP15GEOSCRIPT_SOUNDR17EXSoundScriptTemp
// 0x800D4408, 268 bytes: XItemHandler_Player::ScriptAnimator_Sound(EXItemAnimator *, GEOSCRIPT_SOUND *, EXSoundScriptTemp &)
struct EXItemAnimator;
struct EXSoundScriptTemp;
struct GEOSCRIPT_SOUND;
struct S_gpPlayerItem;
struct S_l8;
struct S_v4;
struct XItemHandler_Player;
struct EXSoundScriptTemp {
    unsigned long m_0;
};
struct S_gpPlayerItem {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct S_l8 {
    char pad_0[0xC];
    unsigned long m_C;
    char pad_10[0x88];
};
struct S_v4_base {
    char pad_0[0x4];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(char *, char *);
};
struct S_v4 : S_v4_base {
};
struct XItemHandler_Player {
    static void ScriptAnimator_Sound(EXItemAnimator *, GEOSCRIPT_SOUND *, EXSoundScriptTemp &);
};
extern "C" S_gpPlayerItem *gpPlayerItem;
void XItemHandler_Player::ScriptAnimator_Sound(EXItemAnimator *a1, GEOSCRIPT_SOUND *a2, EXSoundScriptTemp &a3) {
    S_l8 l8;
    unsigned long v1;
    long v2;
    long v3;
    S_v4 *v4;
    v1 = a3.m_0;
    if (v1 != 0x1AF00009) {
        if (v1 <= 0x1AF00009) {
            if (v1 == 0x1AF00002) {
                goto L8;
            }
            if (v1 == 0x1AF00008) {
                goto L9;
            }
            goto L14;
        }
        if (v1 == 0x1AF0000A) {
            goto L11;
        }
        if (v1 == 0x1AF0000B) {
            goto L12;
        }
        goto L14;
L8:;
        v2 = 0;
        v3 = 0x160000FD;
        goto L13;
L9:;
        v2 = 0;
        v3 = 0x1600001F;
        goto L13;
    }
    v2 = 0;
    v3 = 0x16000020;
    goto L13;
L11:;
    v2 = 0;
    v3 = 0x160000F7;
    goto L13;
L12:;
    v2 = 0;
    v3 = 0x160000F8;
L13:;
    a3.m_0 = v2;
    l8.m_C = v3;
L14:;
    if (a3.m_0) {
        return;
    }
    v4 = (S_v4 *)gpPlayerItem->m_14C;
    if (v4 == 0) {
        return;
    }
    v4->vf_01C((char *)&l8, (char *)a1);
}
