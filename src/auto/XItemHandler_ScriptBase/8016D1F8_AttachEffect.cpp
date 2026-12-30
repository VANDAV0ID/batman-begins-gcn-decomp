// @match AttachEffect__23XItemHandler_ScriptBaseUlUlP5XItemG8EXVector
// 0x8016D1F8, 380 bytes: XItemHandler_ScriptBase::AttachEffect(unsigned long, unsigned long, XItem *, EXVector)
struct EXGeoFile;
struct EXItem;
struct EXItemAnimator;
struct EXVector;
struct S_v1;
struct S_v12;
struct S_v2;
struct S_v4;
struct S_v5;
struct S_v7;
struct S_v8;
struct XGeoFilesManager;
struct XItem;
struct XItemHandler_Batmobile;
struct XItemHandler_Enemy;
struct XItemHandler_Player;
struct XItemHandler_ScriptBase;
struct EXVector {
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct EXItem {
    void AddAnimator(EXItemAnimator *);
};
struct EXItemAnimator {
    static long CreateFrom(EXGeoFile *, unsigned long);
    char pad_0[0x80];
    unsigned char m_80;
    char pad_81[0x1];
    unsigned char m_82;
    char pad_83[0x5];
    unsigned long m_88;
    char pad_8C[0x44];
    float m_D0;
};
struct S_v1_base {
    char pad_0[0x4];
    virtual long vf_008(void);
};
struct S_v1 : S_v1_base {
};
struct S_v12 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v2 {
    unsigned long m_0;
};
struct S_v4_base {
    char pad_0[0x4];
    virtual long vf_008(void);
};
struct S_v4 : S_v4_base {
};
struct S_v5 {
    unsigned long m_0;
};
struct S_v7_base {
    char pad_0[0x4];
    virtual long vf_008(void);
};
struct S_v7 : S_v7_base {
};
struct S_v8 {
    unsigned long m_0;
};
struct XGeoFilesManager {
    long GetFile(unsigned long, unsigned long);
    long m_0[4];
};
struct XItem {
    char pad_0[0x144];
    unsigned long m_144;
    char pad_148[0x4];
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
    static void AttachEffect(unsigned long, unsigned long, XItem *, EXVector);
};
extern "C" XGeoFilesManager gGeoFileManager;
struct KindOfIsKind { KindOfIsKind *m_0; };
template <class T> inline long IsKind(T *o, char *cls) { KindOfIsKind *p = (KindOfIsKind *)o->vf_008(); do { if ((char *)p == cls) return 1; p = p->m_0; } while (p); return 0; }
void XItemHandler_ScriptBase::AttachEffect(unsigned long a1, unsigned long a2, XItem *a3, EXVector a4) {
    S_v1 *v1;
    S_v4 *v4;
    S_v7 *v7;
    EXGeoFile *v10;
    EXItemAnimator *v11;
    v1 = (S_v1 *)a3->m_14C;
    if (IsKind(v1, (char *)XItemHandler_Player::classXItemHandler_Player) == 0) {
        v4 = (S_v4 *)a3->m_14C;
        if (IsKind(v4, (char *)XItemHandler_Enemy::classXItemHandler_Enemy) == 0) {
            v7 = (S_v7 *)a3->m_14C;
            if (IsKind(v7, (char *)XItemHandler_Batmobile::classXItemHandler_Batmobile) == 0) {
                return;
            }
        }
    }
    v10 = (EXGeoFile *)gGeoFileManager.GetFile(a1, 0);
    if (v10 == 0) {
        return;
    }
    v11 = (EXItemAnimator *)EXItemAnimator::CreateFrom(v10, a2);
    if (v11 == 0) {
        return;
    }
    ((EXItem *)a3)->AddAnimator(v11);
    v11->m_88 = a3->m_144 + 144;
    v11->m_80 |= 5;
    *(EXVector *)((char *)v11 + 208) = a4;
    v11->m_82 = 0;
}
