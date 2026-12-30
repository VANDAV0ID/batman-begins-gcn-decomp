// @match Draw__12XCtrlManagerP5EXWnd
// 0x80080564, 252 bytes: XCtrlManager::Draw(EXWnd *)
struct EXWnd;
struct S_XCtrlManager_C;
struct S_v1;
struct S_v2;
struct XAnimIcon;
struct XCtrlManager;
struct S_XCtrlManager_C_base {
    unsigned long m_0;
    char pad_4[0x28];
    virtual void vf_008(void);
    virtual void vf_00C(char *);
};
struct S_XCtrlManager_C : S_XCtrlManager_C_base {
};
struct S_v1_base {
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x24];
    virtual void vf_008(void);
    virtual void vf_00C(char *);
};
struct S_v1 : S_v1_base {
};
struct S_v2_base {
    unsigned long m_0;
    char pad_4[0x28];
    virtual void vf_008(void);
    virtual void vf_00C(char *);
};
struct S_v2 : S_v2_base {
};
struct XAnimIcon {
    void DrawAnimIcon(EXWnd &);
};
struct XCtrlManager {
    void Draw(EXWnd *);
    void UpdateShowIcon(void);
    long GetFlag(long);
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x4];
    S_XCtrlManager_C *m_C;
};
void XCtrlManager::Draw(EXWnd *a1) {
    S_v1 *v1;
    S_v2 *v2;
    S_XCtrlManager_C *v3;
    long v4;
    if (m_C == 0) {
        return;
    }
    if (GetFlag(3) == 0) {
        v1 = (S_v1 *)m_C;
        goto L4;
        do {
            v1->vf_00C((char *)a1);
            v1 = (S_v1 *)v1->m_4;
L4:;
        } while (v1->m_4);
        v2 = (S_v2 *)m_C->m_0;
        if (v2) {
            goto L8;
            do {
                v2->vf_00C((char *)a1);
                v2 = (S_v2 *)v2->m_0;
L8:;
            } while (v2->m_0);
        }
        v3 = m_C;
        v3->vf_00C((char *)a1);
    }
    v4 = 1;
    if ((m_4 & 4) == 0) {
        v4 = 0;
    }
    if (v4 == 0) {
        return;
    }
    UpdateShowIcon();
    ((XAnimIcon *)((char *)this + 16))->DrawAnimIcon(*(EXWnd *)a1);
}
