// @match AttachParticleSys__15EXEffectsSysTagP14EXItemAnimatorP9EXGeoFileUlP14EXRuntimeClass
// 0x801DA91C, 372 bytes: EXEffectsSysTag::AttachParticleSys(EXItemAnimator *, EXGeoFile *, unsigned long, EXRuntimeClass *)
struct EXBaseDisplay;
struct EXEffectsSys;
struct EXEffectsSysTag;
struct EXEffectsSystems;
struct EXGeoFile;
struct EXItemAnimator;
struct EXLDList;
struct EXLDListItem;
struct EXParticleSysMgr;
struct EXRuntimeClass;
struct S_at1;
struct S_v1;
struct S_v11;
struct S_v12;
struct S_v13;
struct S_v6;
struct EXBaseDisplay {
    static unsigned long ms_pActiveWnd;
};
struct EXEffectsSysTag {
    S_v13 *AttachParticleSys(EXItemAnimator *, EXGeoFile *, unsigned long, EXRuntimeClass *);
};
struct EXEffectsSystems {
    long ParticleSysMgr(void);
};
struct EXGeoFile {
    char pad_0[0x20];
    unsigned long m_20;
};
struct EXLDList {
    void AddHead(EXLDListItem *);
};
struct EXParticleSysMgr_base {
    virtual void vf_008(void);
    virtual void DetatchSystem(EXEffectsSys *);
};
struct EXParticleSysMgr : EXParticleSysMgr_base {
    long ParticleSys(EXItemAnimator *, unsigned long) const;
    long CreateSystem(unsigned long, EXRuntimeClass *, EXItemAnimator *);
};
struct S_at1 {
    char pad_0[0x10];
    unsigned long m_10;
};
struct S_v1 {
    char pad_0[0xD4];
    unsigned long m_D4;
};
struct S_v11 {
    char pad_0[0xC];
    unsigned long m_C;
};
struct S_v12 {
    char pad_0[0xF4];
    unsigned long m_F4;
};
struct S_v13_base {
    char pad_0[0x54];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual long vf_014(char *, long);
};
struct S_v13 : S_v13_base {
};
struct S_v6 {
    char pad_0[0x8C];
    unsigned long m_8C;
};
long EXGeoCommonArray_FindIndex(unsigned long, void *, unsigned long);
S_v13 *EXEffectsSysTag::AttachParticleSys(EXItemAnimator *a1, EXGeoFile *a2, unsigned long a3, EXRuntimeClass *a4) {
    S_v1 *v1;
    EXEffectsSystems *v2;
    EXParticleSysMgr *v3;
    EXEffectsSys *v4;
    unsigned long v5;
    S_v6 *v6;
    long v7;
    unsigned long v8;
    char *v9;
    long v10;
    S_v11 *v11;
    S_v12 *v12;
    S_v13 *v13;
    v1 = (S_v1 *)EXBaseDisplay::ms_pActiveWnd;
    if (v1) {
        v2 = (EXEffectsSystems *)v1->m_D4;
        if (v2 == 0) {
            return 0;
        }
        v3 = (EXParticleSysMgr *)v2->ParticleSysMgr();
        v4 = (EXEffectsSys *)v3->ParticleSys(a1, a3);
        if (v4) {
            v3->DetatchSystem(v4);
        }
        v5 = -1;
        if (a2) {
            v6 = (S_v6 *)a2->m_20;
        } else {
            v6 = 0;
        }
        if (v6) {
            v7 = EXGeoCommonArray_FindIndex(a3, (void *)((char *)v6 + 136), 16);
            if (v7 >= 0) {
                v8 = v6->m_8C;
                v9 = (char *)v6 + 140;
                v10 = 0;
                if (v8) {
                    v10 = (long)(v9 + v8);
                }
                v11 = (S_v11 *)(v10 + (v7 << 4));
            } else {
                v11 = 0;
            }
            if (v11) {
                v12 = (S_v12 *)v11->m_C;
            } else {
                v12 = 0;
            }
            if (v12) {
                v5 = v12->m_F4;
            }
        }
        v13 = (S_v13 *)v3->CreateSystem(v5, a4, a1);
        if (v13) {
            if (v13->vf_014((char *)a2, a3)) {
                ((EXLDList *)this)->AddHead((EXLDListItem *)v13);
                return v13;
            }
            ((void (*)(char *, char *))(*(S_at1 * *)(char *)v3)->m_10)((char *)v3, (char *)v13);
        }
    }
    return 0;
}
