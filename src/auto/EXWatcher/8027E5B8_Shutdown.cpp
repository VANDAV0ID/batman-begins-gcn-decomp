// @match Shutdown__9EXWatcher
// 0x8027E5B8, 60 bytes: EXWatcher::Shutdown(void)
struct EXWatcher;
struct S_v1;
struct EXWatcher {
    static void Shutdown(void);
    static unsigned long m_pWatcher;
};
struct S_v1_base {
    char pad_0[0x28];
    virtual void vf_008(long);
};
struct S_v1 : S_v1_base {
};
void EXWatcher::Shutdown(void) {
    S_v1 *v1;
    v1 = (S_v1 *)EXWatcher::m_pWatcher;
    if (v1 == 0) {
        return;
    }
    v1->vf_008(3);
}
