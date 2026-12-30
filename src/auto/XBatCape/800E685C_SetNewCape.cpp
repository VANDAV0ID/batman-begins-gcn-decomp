// @match SetNewCape__8XBatCapefScUlUl
// 0x800E685C, 564 bytes: XBatCape::SetNewCape(float, signed char, unsigned long, unsigned long)
struct EXGeoEntity;
struct EXGeoFile;
struct EXPAttachedClothWS;
struct S_v10;
struct S_v15;
struct S_v3;
struct S_v5;
struct S_v6;
struct S_v7;
struct S_v9;
struct XBatCape;
struct XBatcapeList;
struct XClothPhysics;
struct EXGeoFile {
    static long GetGeoFile(unsigned long);
};
struct EXPAttachedClothWS {
    static char classEXPAttachedClothWS[];
    void ResetClothLengths(EXGeoEntity *, float);
    void Syncronise(void);
};
struct S_v10 {
    char pad_0[0x54];
    unsigned long m_54;
};
struct S_v15 {
    char pad_0[0xC];
    unsigned long m_C;
};
struct S_v3 {
    char pad_0[0x14];
    unsigned long m_14;
    unsigned long m_18;
};
struct S_v5 {
    char pad_0[0x150];
    unsigned long m_150;
};
struct S_v6_base {
    char pad_0[0xC];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual long vf_010(void);
};
struct S_v6 : S_v6_base {
};
struct S_v7 {
    unsigned long m_0;
};
struct S_v9 {
    char pad_0[0x20];
    unsigned long m_20;
};
struct XBatCape {
    void SetNewCape(float, signed char, unsigned long, unsigned long);
    void LockBones(signed char, signed char, float, unsigned long);
    void SetCurrentCapeCollision(unsigned long);
    void SetNewWindModel(unsigned long);
    void UpdateModeEnable(signed char);
    void UpdateCurrentCapeID(unsigned long);
    void SetPropertiesForCape(unsigned long);
    void ToggleConstraint(signed char, unsigned long);
    char pad_0[0xA74];
    unsigned long m_A74;
};
struct XBatcapeList {
    static long FindCape(unsigned long);
};
struct XClothPhysics {
    long SetGraphics(unsigned long, unsigned long);
    long GetItem(void);
    long ObjectCreated(void);
};
extern "C" unsigned long gBatCapeFileHash;
long EXGeoCommonArray_FindIndex(unsigned long, void *, unsigned long);
struct KindOfIsKind10 { KindOfIsKind10 *m_0; };
template <class T> inline long IsKind10(T *o, char *cls) { KindOfIsKind10 *p = (KindOfIsKind10 *)o->vf_010(); do { if ((char *)p == cls) return 1; p = p->m_0; } while (p); return 0; }
template <class T, class C, class O> inline T *KindPtr_150(O *o, char *cls) { if (!o->m_150 || !IsKind10((C *)o->m_150, cls)) return 0; return (T *)o->m_150; }
void XBatCape::SetNewCape(float a1, signed char a2, unsigned long a3, unsigned long a4) {
    unsigned long v1;
    unsigned long v2;
    S_v3 *v3;
    S_v5 *v5;
    EXPAttachedClothWS *v8;
    S_v9 *v9;
    S_v10 *v10;
    long v11;
    unsigned long v12;
    char *v13;
    long v14;
    S_v15 *v15;
    EXGeoEntity *v16;
    v1 = a3;
    v2 = a4;
    if (v2 == 0) {
        v2 = gBatCapeFileHash;
    }
    if (v1 == 0) {
        v1 = 0x200012C;
    }
    if (m_A74 == v1) {
        return;
    }
    LockBones(0, 1, 0.0f, 0);
    m_A74 = v1;
    v3 = (S_v3 *)XBatcapeList::FindCape(v1);
    if (v3) {
        SetCurrentCapeCollision(v3->m_14);
        SetNewWindModel(v3->m_18);
    }
    if (m_A74 == 0x200012C) {
        UpdateModeEnable(1);
    } else {
        UpdateModeEnable(0);
    }
    if (((XClothPhysics *)this)->ObjectCreated() == 0) {
        return;
    }
    if (a2) {
        ((XClothPhysics *)this)->SetGraphics(v1, v2);
    }
    v5 = (S_v5 *)((XClothPhysics *)this)->GetItem();
    v8 = KindPtr_150<EXPAttachedClothWS, S_v6>(v5, (char *)EXPAttachedClothWS::classEXPAttachedClothWS);
    if (v8) {
        v9 = (S_v9 *)EXGeoFile::GetGeoFile(v2);
        if (v9 == 0) {
            return;
        }
        v10 = (S_v10 *)v9->m_20;
        if (v10 == 0) {
            return;
        }
        v11 = EXGeoCommonArray_FindIndex(v1, (void *)((char *)v10 + 80), 20);
        if (v11 >= 0) {
            v12 = v10->m_54;
            v13 = (char *)v10 + 84;
            v14 = 0;
            if (v12) {
                v14 = (long)(v13 + v12);
            }
            v15 = (S_v15 *)(v14 + v11 * 20);
        } else {
            v15 = 0;
        }
        if (v15) {
            v16 = (EXGeoEntity *)v15->m_C;
        } else {
            v16 = 0;
        }
        if (v16) {
            v8->ResetClothLengths(v16, a1);
            v8->Syncronise();
        }
    }
    UpdateCurrentCapeID(v1);
    SetPropertiesForCape(v1);
    ToggleConstraint(0, 0);
    ToggleConstraint(1, 0x70000005);
}
