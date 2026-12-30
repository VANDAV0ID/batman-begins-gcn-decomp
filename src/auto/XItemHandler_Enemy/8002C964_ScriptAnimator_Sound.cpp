// @match ScriptAnimator_Sound__18XItemHandler_EnemyP14EXItemAnimatorP15GEOSCRIPT_SOUNDR17EXSoundScriptTemp
// 0x8002C964, 616 bytes: XItemHandler_Enemy::ScriptAnimator_Sound(EXItemAnimator *, GEOSCRIPT_SOUND *, EXSoundScriptTemp &)
struct EXItemAnimator;
struct EXRandClass;
struct EXSoundScriptTemp;
struct GEOSCRIPT_SOUND;
struct S_at1;
struct S_l8;
struct S_ret_8020EEE4;
struct S_v1;
struct S_v2;
struct XItemHandler_Enemy;
struct EXItemAnimator {
    S_ret_8020EEE4 *GetOwnerItem(void) const;
};
struct EXRandClass {
    long Rand32(void);
};
struct EXSoundScriptTemp {
    unsigned long m_0;
};
struct S_at1 {
    char pad_0[0x1C];
    unsigned long m_1C;
};
struct S_l8 {
    char pad_0[0xC];
    unsigned long m_C;
    char pad_10[0x88];
};
struct S_ret_8020EEE4 {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct S_v1_base {
    char pad_0[0x4];
    virtual long vf_008(void);
};
struct S_v1 : S_v1_base {
};
struct S_v2 {
    unsigned long m_0;
};
struct XItemHandler_Enemy {
    static void ScriptAnimator_Sound(EXItemAnimator *, GEOSCRIPT_SOUND *, EXSoundScriptTemp &);
    static char classXItemHandler_Enemy[];
    void StartEnemyBark(unsigned long);
};
extern "C" char g_EXRandClass;
struct KindOfIsKind { KindOfIsKind *m_0; };
template <class T> inline long IsKind(T *o, char *cls) { KindOfIsKind *p = (KindOfIsKind *)o->vf_008(); do { if ((char *)p == cls) return 1; p = p->m_0; } while (p); return 0; }
void XItemHandler_Enemy::ScriptAnimator_Sound(EXItemAnimator *a1, GEOSCRIPT_SOUND *a2, EXSoundScriptTemp &a3) {
    S_l8 l8;
    S_v1 *v1;
    unsigned long v4;
    long v5;
    v1 = (S_v1 *)a1->GetOwnerItem()->m_14C;
    if (IsKind(v1, (char *)XItemHandler_Enemy::classXItemHandler_Enemy) == 0) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    v5 = 0;
    v4 = a3.m_0;
    switch (v4) {
    case 451936258:
        l8.m_C = 0x160000FD;
        a3.m_0 = v5;
        break;
    case 451936264:
        l8.m_C = 0x1600001F;
        a3.m_0 = v5;
        break;
    case 451936265:
        l8.m_C = 0x16000020;
        a3.m_0 = v5;
        break;
    case 451936266:
        l8.m_C = 0x160000F7;
        a3.m_0 = v5;
        break;
    case 451936267:
        l8.m_C = 0x160000F8;
        a3.m_0 = v5;
        break;
    case 451936259:
        if ((((EXRandClass *)(char *)&g_EXRandClass)->Rand32() & 1)) {
            v5 = 0x4D800013;
        } else {
            v5 = 0x4D800021;
        }
        a3.m_0 = 0;
        break;
    case 451936260:
        v5 = 0x4D800018;
        a3.m_0 = 0;
        break;
    case 451936261:
        v5 = 0x4D800015;
        a3.m_0 = 0;
        break;
    case 451936262:
        v5 = 0x4D800012;
        a3.m_0 = 0;
        break;
    case 451936263:
        v5 = 0x4D800016;
        a3.m_0 = 0;
    }
    if (a3.m_0) {
        return;
    }
    if (v5 == 0) {
        ((void (*)(char *, char *, char *))(*(S_at1 * *)((char *)v1 + 4))->m_1C)((char *)v1, (char *)&l8, (char *)a1);
        return;
    }
    ((XItemHandler_Enemy *)v1)->StartEnemyBark(v5);
}
