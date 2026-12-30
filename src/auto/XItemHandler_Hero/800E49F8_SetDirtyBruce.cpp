// @match SetDirtyBruce__17XItemHandler_HeroP5XItemT1
// 0x800E49F8, 348 bytes: XItemHandler_Hero::SetDirtyBruce(XItem *, XItem *)
struct EXItem;
struct EXItemAnimator_Anim;
struct EXRuntimeClass;
struct EXTexSwapInfo;
struct S_v2;
struct S_v6;
struct XItem;
struct XItemHandler_Hero;
struct EXItem {
    long GetAnimator(EXRuntimeClass *) const;
};
struct EXItemAnimator_Anim {
    static char classEXItemAnimator_Anim[];
};
struct EXTexSwapInfo {
    void StopAllSwaps(void);
    void SetSwap(unsigned long, unsigned long, unsigned long);
};
struct S_v2 {
    char pad_0[0x64];
    EXTexSwapInfo *m_64;
    short m_68;
};
struct S_v6 {
    char pad_0[0x64];
    EXTexSwapInfo *m_64;
    short m_68;
};
struct XItem {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct XItemHandler_Hero {
    static void SetDirtyBruce(XItem *, XItem *);
};
void XItemHandler_Hero::SetDirtyBruce(XItem *a1, XItem *a2) {
    unsigned long v1;
    S_v2 *v2;
    EXTexSwapInfo *v3;
    unsigned long v5;
    S_v6 *v6;
    EXTexSwapInfo *v7;
    if (a1) {
        v1 = a1->m_14C;
        if (v1) {
            v2 = (S_v2 *)((EXItem *)a1)->GetAnimator((EXRuntimeClass *)EXItemAnimator_Anim::classEXItemAnimator_Anim);
            if (v2) {
                v3 = (EXTexSwapInfo *)(v1 + 1064);
                v3->StopAllSwaps();
                v3->SetSwap(0x6000334, 0x10A0004, 0x6000332);
                v3->SetSwap(0x6000335, 0x10A0004, 0x6000333);
                v2->m_64 = v3;
                if (v3) {
                    v2->m_68 |= 128;
                } else {
                    v2->m_68 &= -129;
                }
            }
        }
    }
    if (a2 == 0) {
        return;
    }
    v5 = a2->m_14C;
    if (v5 == 0) {
        return;
    }
    v6 = (S_v6 *)((EXItem *)a2)->GetAnimator((EXRuntimeClass *)EXItemAnimator_Anim::classEXItemAnimator_Anim);
    if (v6 == 0) {
        return;
    }
    v7 = (EXTexSwapInfo *)(v5 + 1064);
    v7->StopAllSwaps();
    v7->SetSwap(0x6000334, 0x10A0004, 0x6000332);
    v7->SetSwap(0x6000335, 0x10A0004, 0x6000333);
    v6->m_64 = v7;
    if (v7) {
        v6->m_68 |= 128;
    } else {
        v6->m_68 &= -129;
    }
}
