// @match User20__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x8013F6D4, 292 bytes: XGameSideInstructions::User20(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct EXGameScriptMain;
struct S_XGameScriptMain_88;
struct S_XGameScriptMain_FC;
struct S_at1;
struct S_v1;
struct S_v10;
struct S_v4;
struct S_v6;
struct XBatProjectileElectroBatarang;
struct XBatProjectileHoming;
struct XGameScriptMain;
struct XGameSideInstructions;
struct EXFinalCompile {
    unsigned char m_0;
};
struct EXGameScriptMain {
    void SetVariable(unsigned char, long);
};
struct S_XGameScriptMain_88 {
    char pad_0[0xD];
    unsigned char m_D;
};
struct S_XGameScriptMain_FC {
    char pad_0[0x54];
    unsigned char m_54;
};
struct S_at1 {
    char pad_0[0x8];
    unsigned long m_8;
};
struct S_v1 {
    char pad_0[0x14];
    unsigned long m_14;
    char pad_18[0x28];
    unsigned long m_40;
};
struct S_v10 {
    unsigned long m_0;
};
struct S_v4_base {
    char pad_0[0x4];
    virtual long vf_008(void);
};
struct S_v4 : S_v4_base {
};
struct S_v6 {
    unsigned long m_0;
};
struct XBatProjectileElectroBatarang {
    static char classXBatProjectileElectroBatarang[];
};
struct XBatProjectileHoming {
    static char classXBatProjectileHoming[];
};
struct XGameScriptMain {
    char pad_0[0x88];
    S_XGameScriptMain_88 *m_88;
    char pad_8C[0x70];
    S_XGameScriptMain_FC *m_FC;
    char pad_100[0x24];
    unsigned long m_124;
};
struct XGameSideInstructions {
    unsigned char User20(EXFinalCompile *, XGameScriptMain *);
    char pad_0[0x17];
    unsigned char m_17;
};
unsigned char XGameSideInstructions::User20(EXFinalCompile *a1, XGameScriptMain *a2) {
    S_v1 *v1;
    long v2;
    unsigned char v3;
    S_v4 *v4;
    char *v5;
    S_v6 *v6;
    long v7;
    long v8;
    char *v9;
    S_v10 *v10;
    v1 = (S_v1 *)a2->m_124;
    v2 = 0;
    v3 = a2->m_FC->m_54;
    if (v1 != 0 && v3 == a2->m_88->m_D) {
        v4 = 0;
        if (v1->m_14 == 0x60000001) {
            v4 = (S_v4 *)v1->m_40;
        }
        if (v4) {
            v5 = XBatProjectileElectroBatarang::classXBatProjectileElectroBatarang;
            v6 = (S_v6 *)v4->vf_008();
            do {
                if ((char *)v6 == (char *)v5) {
                    goto L11;
                }
                v6 = (S_v6 *)v6->m_0;
            } while (v6);
            v7 = 0;
            for (;;) {
                if (v7 == 0) {
                    goto L13;
                }
                v2 = 2;
                goto L19;
L11:;
                v7 = 1;
            }
            do {
                v8 = 1;
                goto L17;
L13:;
                v9 = XBatProjectileHoming::classXBatProjectileHoming;
                v10 = (S_v10 *)((long (*)(char *))(*(S_at1 * *)((char *)v4 + 4))->m_8)((char *)v4);
L14:;
            } while ((char *)v10 == (char *)v9);
            v10 = (S_v10 *)v10->m_0;
            if (v10) {
                goto L14;
            }
            v8 = 0;
L17:;
            if (v8) {
                v2 = 1;
            }
        }
    }
L19:;
    ((EXGameScriptMain *)a2)->SetVariable(m_17, v2);
    return a1->m_0;
}
