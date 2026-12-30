// @match GetPhysicsItemPtr__14XPhysicsObjectP14EXRuntimeClass
// 0x800A5120, 172 bytes: XPhysicsObject::GetPhysicsItemPtr(EXRuntimeClass *)
struct EXRuntimeClass;
struct S_v2;
struct S_v3;
struct S_v4;
struct XPhysicsObject;
struct S_v2 {
    char pad_0[0x150];
    unsigned long m_150;
};
struct S_v3_base {
    char pad_0[0xC];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual long vf_010(void);
};
struct S_v3 : S_v3_base {
};
struct S_v4 {
    unsigned long m_0;
};
struct XPhysicsObject_base {
    char pad_0[0x4];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual long GetItem(void);
};
struct XPhysicsObject : XPhysicsObject_base {
    unsigned long GetPhysicsItemPtr(EXRuntimeClass *);
};
unsigned long XPhysicsObject::GetPhysicsItemPtr(EXRuntimeClass *a1) {
    long v1;
    S_v2 *v2;
    S_v3 *v3;
    S_v4 *v4;
    if (GetItem()) {
        goto L3;
    }
    do {
L1:;
        return 0;
        do {
            v1 = 1;
            goto L8;
L3:;
            v2 = (S_v2 *)GetItem();
            v3 = (S_v3 *)v2->m_150;
            if (v3 == 0) {
                goto L1;
            }
            v4 = (S_v4 *)v3->vf_010();
L5:;
        } while ((char *)v4 == (char *)a1);
        v4 = (S_v4 *)v4->m_0;
        if (v4) {
            goto L5;
        }
        v1 = 0;
L8:;
    } while (v1 == 0);
    return v2->m_150;
}
