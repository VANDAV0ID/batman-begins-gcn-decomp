// @match UpdateObservers__18XBaseScriptOverlay
// 0x80086BC8, 116 bytes: XBaseScriptOverlay::UpdateObservers(void)
struct S_o0_C;
struct S_v3;
struct XBaseScriptOverlay;
template <class T> inline T *Obj(T *p) { return p; }
struct S_o0_C {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct S_v3_base {
    char pad_0[0xC];
    virtual void vf_008(void);
    virtual void vf_00C(void);
};
struct S_v3 : S_v3_base {
};
struct XBaseScriptOverlay {
    void UpdateObservers(void);
};
void XBaseScriptOverlay::UpdateObservers(void) {
    long v1;
    long v2;
    S_v3 *v3;
    v1 = 0;
    if (v1 >= (long)Obj((S_o0_C *)((char *)this + 12))->m_8) {
        return;
    }
    v2 = 0;
    do {
        v3 = (S_v3 *)*(unsigned long *)(Obj((S_o0_C *)((char *)this + 12))->m_C + v2);
        if (v3) {
            v3->vf_00C();
        }
        v1 = v1 + 1;
        v2 = v2 + 4;
    } while (v1 < (long)Obj((S_o0_C *)((char *)this + 12))->m_8);
}
