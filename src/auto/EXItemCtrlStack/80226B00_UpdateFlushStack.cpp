// @match UpdateFlushStack__15EXItemCtrlStack
// 0x80226B00, 200 bytes: EXItemCtrlStack::UpdateFlushStack(void)
struct EXDList;
struct EXDListItem;
struct EXItemCtrlStack;
struct S_v2;
struct S_v2_2C;
struct EXDList {
    void Remove(EXDListItem *);
};
struct EXItemCtrlStack {
    void UpdateFlushStack(void);
    unsigned long m_0;
    char pad_4[0x6];
    unsigned char m_A;
};
struct S_v2_base {
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x14];
    unsigned long m_1C;
    char pad_20[0xC];
    S_v2_2C *m_2C;
    char pad_30[0xC];
    virtual void vf_008(void);
    virtual void vf_00C(long);
};
struct S_v2 : S_v2_base {
};
struct S_v2_2C {
    float m_0;
};
void EXItemCtrlStack::UpdateFlushStack(void) {
    long v1;
    S_v2 *v2;
    long v3;
    unsigned long v4;
    v1 = 0;
    v2 = (S_v2 *)m_0;
    v3 = 0;
    while (v2) {
        v4 = v2->m_4;
        if ((unsigned long)v3 >= m_A) {
            v1 = 1;
        }
        if ((v2->m_1C & 0x40000) != 0 || v1 != 0) {
            ((EXDList *)this)->Remove((EXDListItem *)v2);
            if (v2 == 0) {
                goto L11;
            }
            v2->vf_00C(3);
        } else {
            if (v2->m_2C->m_0 >= 1.0f) {
                v1 = 1;
            }
            v3 = v3 + 1;
        }
L11:;
        v2 = (S_v2 *)v4;
    }
}
