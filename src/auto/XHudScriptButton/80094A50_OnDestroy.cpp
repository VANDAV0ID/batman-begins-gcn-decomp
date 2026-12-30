// @match OnDestroy__16XHudScriptButton
// 0x80094A50, 632 bytes: XHudScriptButton::OnDestroy(void)
struct EXBaseApp;
struct EXHashCodeFile;
struct EXMemCard;
struct S_EXBaseApp__m_pTheApp;
struct S_XHudScriptButton_2C;
struct S_v4;
struct S_v5;
struct S_v5_168;
struct XHudScriptButton;
struct XMemcardManager;
struct EXBaseApp {
    static S_EXBaseApp__m_pTheApp *m_pTheApp;
};
struct EXHashCodeFile {
    static void Debug_HashCodeName(unsigned long);
};
struct EXMemCard {
    long CardChanged(signed char &);
    long m_0[4];
};
struct S_EXBaseApp__m_pTheApp {
    char pad_0[0x184];
    unsigned char m_184;
};
struct S_XHudScriptButton_2C {
    char pad_0[0x1AC];
    unsigned long m_1AC;
};
struct S_v4_base {
    char pad_0[0x8914];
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
    virtual long vf_030(void);
};
struct S_v4 : S_v4_base {
};
struct S_v5 {
    char pad_0[0x168];
    S_v5_168 *m_168;
};
struct S_v5_168 {
    char pad_0[0xC8];
    unsigned long m_C8;
};
struct XHudScriptButton {
    long OnDestroy(void);
    void Destory_DataScreen(void);
    void OnDeHighlight(long);
    char pad_0[0x15];
    unsigned char m_15;
    signed char m_16;
    char pad_17[0x15];
    S_XHudScriptButton_2C *m_2C;
    char pad_30[0x30];
    unsigned long m_60;
};
struct XMemcardManager {
    static unsigned long gp_MemcardManager;
};
extern "C" EXMemCard g_MemCard;
long XHudScriptButton::OnDestroy(void) {
    signed char l8[8];
    signed char v1;
    unsigned long v2;
    long v3;
    S_v4 *v4;
    S_v5 *v5;
    unsigned long v6;
    unsigned long v7;
    unsigned long v8;
    unsigned long v9;
    if (m_2C == 0) {
        return 0;
    }
    EXHashCodeFile::Debug_HashCodeName(m_60);
    v1 = m_16;
    if (v1) {
        return 1;
    }
    v2 = m_60;
    if (v2 != 0x4A000033) {
        if (v2 <= 0x4A000033) {
            if (v2 <= 0x4A00000B) {
                v7 = 0x4A000009;
                if (v2 >= v7) {
                    goto L35;
                }
                if (v2 == 0x4A000002) {
                    goto L34;
                }
                goto L43;
            }
            if (v2 == 0x4A000024) {
                goto L43;
            }
            if (v2 <= 0x4A000024) {
                if (v2 == 0x4A000021) {
                    goto L41;
                }
                goto L43;
            }
            if (v2 > 0x4A000030) {
                goto L43;
            }
            v8 = 0x4A00002F;
            if (v2 < v8) {
                goto L43;
            }
            goto L35;
        }
        if (v2 != 0x4A000081) {
            if (v2 <= 0x4A000081) {
                if (v2 <= 0x4A000060) {
                    v9 = 0x4A00005E;
                    if (v2 >= v9) {
                        goto L35;
                    }
                    if (v2 == 0x4A000034) {
                        goto L37;
                    }
                    goto L43;
                }
                v3 = 0x4A00007E;
            } else {
                if (v2 == 0x4A00009B) {
                    goto L40;
                }
                if (v2 <= 0x4A00009B) {
                    v3 = 0x4A00009A;
                } else {
                    if (v2 == 0x4A0000C6) {
                        goto L35;
                    }
                    v3 = 0x4A0000C8;
                }
            }
            if (v2 == v3) {
                goto L35;
            }
            goto L43;
        }
        Destory_DataScreen();
        goto L43;
    }
    v4 = (S_v4 *)XMemcardManager::gp_MemcardManager;
    if (v4->vf_030() == 0) {
        goto L45;
    }
    m_16 = v1;
    do {
        return 0;
L34:;
        OnDeHighlight(0);
        goto L43;
L35:;
        if (m_15) {
            goto L44;
        }
        goto L45;
L37:;
        if (m_15 == 0) {
            goto L45;
        }
    } while (g_MemCard.CardChanged(*(signed char *)l8) == 0);
    m_15 = v1;
    m_16 = 1;
    return 1;
L40:;
    v5 = (S_v5 *)m_2C->m_1AC;
    v6 = v5->m_168->m_C8;
    goto L42;
L41:;
    v5 = (S_v5 *)m_2C;
    v6 = v5->m_168->m_C8;
L42:;
    ((void (*)(char *))v6)((char *)v5);
    EXBaseApp::m_pTheApp->m_184 = v1;
L43:;
    if (m_15) {
L44:;
        EXHashCodeFile::Debug_HashCodeName(m_60);
    }
L45:;
    m_16 = 1;
    return 1;
}
