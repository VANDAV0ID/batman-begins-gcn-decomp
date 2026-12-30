// @match DoAnimatorAnimEvent__17XItemHandler_Hero
// 0x800DB9E4, 204 bytes: XItemHandler_Hero::DoAnimatorAnimEvent(void)
struct EXItemAnimator;
struct S_v2;
struct XGeoFilesManager;
struct XItemHandler;
struct XItemHandler_Hero;
struct S_v2_base {
    char pad_0[0x18];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(long, long);
};
struct S_v2 : S_v2_base {
};
struct XGeoFilesManager {
    long GetFile(unsigned long, unsigned long);
};
struct XItemHandler {
    long FindAnimator(unsigned long, EXItemAnimator *);
};
struct XItemHandler_Hero {
    void DoAnimatorAnimEvent(void);
    char pad_0[0x1C8];
    unsigned long m_1C8;
    char pad_1CC[0x4E8];
    unsigned long m_6B4;
    char pad_6B8[0x4];
    unsigned long m_6BC;
    char pad_6C0[0x7C];
    unsigned long m_73C;
};
extern "C" char gGeoFileManager[];
void XItemHandler_Hero::DoAnimatorAnimEvent(void) {
    long v1;
    S_v2 *v2;
    long v3;
    long v4;
    if (m_6B4 == 0x16000015 && m_6BC == 0x40001D1) {
        v1 = ((XItemHandler *)this)->FindAnimator(0x4000426, 0);
        v2 = (S_v2 *)v1;
        if (v2 == 0) {
            v3 = ((XItemHandler *)this)->FindAnimator(0x4000428, 0);
            v2 = (S_v2 *)v3;
            if (v2 == 0) {
                goto L5;
            }
        }
        v4 = ((XGeoFilesManager *)gGeoFileManager)->GetFile(0x1070014, 0);
        v2->vf_020(v4, 0x40001D1);
        m_1C8 = 24806;
    }
L5:;
    m_73C = 0;
}
