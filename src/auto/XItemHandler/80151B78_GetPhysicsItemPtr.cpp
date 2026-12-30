// @match GetPhysicsItemPtr__12XItemHandlerP14EXRuntimeClass
// 0x80151B78, 132 bytes: XItemHandler::GetPhysicsItemPtr(EXRuntimeClass *)
struct EXRuntimeClass;
struct S_v1;
struct S_v3;
struct S_v4;
struct XItemHandler;
struct S_v1 {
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
struct XItemHandler {
    unsigned long GetPhysicsItemPtr(EXRuntimeClass *);
    unsigned long m_0;
};
unsigned long XItemHandler::GetPhysicsItemPtr(EXRuntimeClass *a1) {
    S_v1 *v1;
    long v2;
    S_v3 *v3;
    S_v4 *v4;
    v1 = (S_v1 *)m_0;
    if (v1) {
        goto L3;
    }
    do {
L1:;
        return 0;
        do {
            v2 = 1;
            goto L8;
L3:;
            v3 = (S_v3 *)v1->m_150;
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
        v2 = 0;
L8:;
    } while (v2 == 0);
    return v1->m_150;
}
