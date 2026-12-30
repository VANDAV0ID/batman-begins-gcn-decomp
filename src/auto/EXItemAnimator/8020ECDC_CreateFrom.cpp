// @match CreateFrom__14EXItemAnimatorP9EXGeoFileUl
// 0x8020ECDC, 368 bytes: EXItemAnimator::CreateFrom(EXGeoFile *, unsigned long)
struct EXGeoFile;
struct EXItemAnimator;
struct S_at1;
struct S_el0;
struct S_o0_4;
struct S_v5;
template <class T> inline T *Sub(char *p, long n) { return (T *)(p + n); }
struct EXGeoFile {
    char pad_0[0x20];
    unsigned long m_20;
};
struct EXItemAnimator {
    static S_v5 *CreateFrom(EXGeoFile *, unsigned long);
};
struct S_at1 {
    char pad_0[0x8];
    unsigned long m_8;
};
struct S_el0 {
    unsigned long m_0;
    char pad_4[0x4];
};
struct S_v5_base {
    char pad_0[0x18];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual long vf_020(char *, long);
};
struct S_v5 : S_v5_base {
};
extern "C" char lbl_8034E7B4[];
S_v5 *EXItemAnimator::CreateFrom(EXGeoFile *a1, unsigned long a2) {
    unsigned long v1;
    unsigned long v2;
    long v3;
    unsigned long v4;
    S_v5 *v5;
    if (a1) {
        v1 = a1->m_20;
    } else {
        v1 = 0;
    }
    if (v1) {
        v2 = (a2 >> 24) & 127;
        v3 = -1;
        if (v2 != 17) {
            if (v2 <= 17) {
                if (v2 == 3) {
                    goto L20;
                }
                if (v2 <= 3) {
                    if (v2 == 2) {
                        goto L21;
                    }
                    goto L27;
                }
                if (v2 == 4) {
                    goto L19;
                }
                if (v2 == 5) {
                    goto L22;
                }
                goto L27;
            }
            if (v2 == 26) {
                goto L24;
            }
            if (v2 <= 26) {
                if (v2 == 19) {
                    goto L25;
                }
                goto L27;
            }
            if (v2 == 27) {
                goto L24;
            }
            if (v2 == 36) {
                goto L26;
            }
            goto L27;
L19:;
            v3 = 0;
            goto L27;
L20:;
            v3 = 1;
            goto L27;
L21:;
            v3 = 2;
            goto L27;
L22:;
            v3 = 3;
            goto L27;
        }
        v3 = 4;
        goto L27;
L24:;
        v3 = 5;
        goto L27;
L25:;
        v3 = 6;
        goto L27;
L26:;
        v3 = 7;
L27:;
        if (v3 != -1) {
            v4 = ((S_el0 *)Sub<S_o0_4>((char *)lbl_8034E7B4, 4))[v3].m_0;
            if (v4) {
                v5 = (S_v5 *)((long (*)(void))v4)();
                if (v5) {
                    if (v5->vf_020((char *)a1, a2)) {
                        return v5;
                    }
                    ((void (*)(char *, long))(*(S_at1 * *)((char *)v5 + 24))->m_8)((char *)v5, 3);
                }
            }
        }
    }
    return 0;
}
