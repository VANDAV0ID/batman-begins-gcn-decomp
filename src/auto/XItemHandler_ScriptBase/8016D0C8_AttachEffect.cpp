// @match AttachEffect__23XItemHandler_ScriptBaseUlUlP5XItem
// 0x8016D0C8, 304 bytes: XItemHandler_ScriptBase::AttachEffect(unsigned long, unsigned long, XItem *)
struct EXGeoFile;
struct EXItem;
struct EXItemAnimator;
struct S_v1;
struct S_v11;
struct S_v3;
struct S_v5;
struct S_v7;
struct S_v9;
struct XGeoFilesManager;
struct XItem;
struct XItemHandler_Batmobile;
struct XItemHandler_Enemy;
struct XItemHandler_Player;
struct XItemHandler_ScriptBase;
struct EXItem {
    void AddAnimator(EXItemAnimator *);
};
struct EXItemAnimator {
    static long CreateFrom(EXGeoFile *, unsigned long);
};
struct S_v1_base {
    char pad_0[0x4];
    virtual long vf_008(void);
};
struct S_v1 : S_v1_base {
};
struct S_v11 {
    unsigned long m_0;
};
struct S_v3 {
    unsigned long m_0;
};
struct S_v5_base {
    char pad_0[0x4];
    virtual long vf_008(void);
};
struct S_v5 : S_v5_base {
};
struct S_v7 {
    unsigned long m_0;
};
struct S_v9_base {
    char pad_0[0x4];
    virtual long vf_008(void);
};
struct S_v9 : S_v9_base {
};
struct XGeoFilesManager {
    long GetFile(unsigned long, unsigned long);
    long m_0[4];
};
struct XItem {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct XItemHandler_Batmobile {
    static char classXItemHandler_Batmobile[];
};
struct XItemHandler_Enemy {
    static char classXItemHandler_Enemy[];
};
struct XItemHandler_Player {
    static char classXItemHandler_Player[];
};
struct XItemHandler_ScriptBase {
    static void AttachEffect(unsigned long, unsigned long, XItem *);
};
extern "C" XGeoFilesManager gGeoFileManager;
void XItemHandler_ScriptBase::AttachEffect(unsigned long a1, unsigned long a2, XItem *a3) {
    S_v1 *v1;
    char *v2;
    S_v3 *v3;
    long v4;
    S_v5 *v5;
    char *v6;
    S_v7 *v7;
    long v8;
    S_v9 *v9;
    char *v10;
    S_v11 *v11;
    long v12;
    EXGeoFile *v13;
    EXItemAnimator *v14;
    v1 = (S_v1 *)a3->m_14C;
    v2 = XItemHandler_Player::classXItemHandler_Player;
    v3 = (S_v3 *)v1->vf_008();
    do {
        if ((char *)v3 == (char *)v2) {
            v4 = 1;
            goto L5;
        }
        v3 = (S_v3 *)v3->m_0;
    } while (v3);
    v4 = 0;
L5:;
    if (v4 == 0) {
        v5 = (S_v5 *)a3->m_14C;
        v6 = XItemHandler_Enemy::classXItemHandler_Enemy;
        v7 = (S_v7 *)v5->vf_008();
        do {
            if ((char *)v7 == (char *)v6) {
                v8 = 1;
                goto L11;
            }
            v7 = (S_v7 *)v7->m_0;
        } while (v7);
        v8 = 0;
L11:;
        if (v8 == 0) {
            v9 = (S_v9 *)a3->m_14C;
            v10 = XItemHandler_Batmobile::classXItemHandler_Batmobile;
            v11 = (S_v11 *)v9->vf_008();
            do {
                if ((char *)v11 == (char *)v10) {
                    v12 = 1;
                    goto L17;
                }
                v11 = (S_v11 *)v11->m_0;
            } while (v11);
            v12 = 0;
L17:;
            if (v12 == 0) {
                return;
            }
        }
    }
    v13 = (EXGeoFile *)gGeoFileManager.GetFile(a1, 0);
    if (v13 == 0) {
        return;
    }
    v14 = (EXItemAnimator *)EXItemAnimator::CreateFrom(v13, a2);
    if (v14 == 0) {
        return;
    }
    ((EXItem *)a3)->AddAnimator(v14);
}
