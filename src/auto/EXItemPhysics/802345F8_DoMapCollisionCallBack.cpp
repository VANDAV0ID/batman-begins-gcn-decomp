// @match DoMapCollisionCallBack__13EXItemPhysicsP17EXCScoop_FaceData
// 0x802345F8, 256 bytes: EXItemPhysics::DoMapCollisionCallBack(EXCScoop_FaceData *)
struct EXCScoop_FaceData;
struct EXItem;
struct EXItemAnimator;
struct EXItemPhysics;
struct S_EXCScoop_FaceData_3C;
struct S_at1;
struct S_v1;
struct S_v3;
struct S_v6;
struct S_v8;
struct EXCScoop_FaceData {
    char pad_0[0x3C];
    S_EXCScoop_FaceData_3C *m_3C;
};
struct EXItem {
    static char classEXItem[];
};
struct EXItemAnimator {
    static char classEXItemAnimator[];
    long GetOwnerItem(void) const;
};
struct EXItemPhysics {
    void DoMapCollisionCallBack(EXCScoop_FaceData *);
};
struct S_EXCScoop_FaceData_3C {
    char pad_0[0x48];
    unsigned long m_48;
};
struct S_at1 {
    char pad_0[0xC];
    unsigned long m_C;
};
struct S_v1_base {
    char pad_0[0x18];
    virtual void vf_008(void);
    virtual long vf_00C(void);
};
struct S_v1 : S_v1_base {
    char pad_1C[0x134];
    unsigned long m_150;
};
struct S_v3 {
    unsigned long m_0;
};
struct S_v6 {
    unsigned long m_0;
};
struct S_v8_base {
    char pad_0[0xC];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual void vf_028(void);
    virtual void vf_02C(void);
    virtual void vf_030(void);
    virtual void vf_034(char *, char *);
};
struct S_v8 : S_v8_base {
};
void EXItemPhysics::DoMapCollisionCallBack(EXCScoop_FaceData *a1) {
    S_v1 *v1;
    char *v2;
    S_v3 *v3;
    long v4;
    char *v5;
    S_v6 *v6;
    long v7;
    S_v8 *v8;
    v1 = (S_v1 *)a1->m_3C->m_48;
    if (v1 == 0) {
        return;
    }
    v2 = EXItemAnimator::classEXItemAnimator;
    do {
        v3 = (S_v3 *)v1->vf_00C();
        do {
            if ((char *)v3 == (char *)v2) {
                v4 = 1;
                goto L7;
            }
            v3 = (S_v3 *)v3->m_0;
        } while (v3);
        v4 = 0;
L7:;
        if (v4 == 0) {
            break;
        }
        v1 = (S_v1 *)((EXItemAnimator *)v1)->GetOwnerItem();
    } while (v1);
    if (v1 == 0) {
        return;
    }
    v5 = EXItem::classEXItem;
    v6 = (S_v6 *)((long (*)(char *))(*(S_at1 * *)((char *)v1 + 24))->m_C)((char *)v1);
    do {
        if ((char *)v6 == (char *)v5) {
            v7 = 1;
            goto L15;
        }
        v6 = (S_v6 *)v6->m_0;
    } while (v6);
    v7 = 0;
L15:;
    if (v7 == 0) {
        return;
    }
    v8 = (S_v8 *)v1->m_150;
    if (v8 == 0) {
        return;
    }
    v8->vf_034((char *)this, (char *)a1);
}
