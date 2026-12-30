// @match UnHideBatmobile__14cRacingManagerSc
// 0x80127FC8, 764 bytes: cRacingManager::UnHideBatmobile(signed char)
struct S_cRacingManager_34;
struct S_v1;
struct S_v10;
struct S_v11;
struct S_v13;
struct S_v14;
struct S_v15;
struct S_v16;
struct S_v18;
struct S_v19;
struct S_v2;
struct S_v20;
struct S_v21;
struct S_v23;
struct S_v24;
struct S_v25;
struct S_v26;
struct S_v28;
struct S_v29;
struct S_v3;
struct S_v30;
struct S_v31;
struct S_v32;
struct S_v33;
struct S_v4;
struct S_v5;
struct S_v6;
struct S_v8;
struct S_v9;
struct cRacingManager;
struct S_cRacingManager_34 {
    unsigned long m_0;
    char pad_4[0x4D4];
    unsigned long m_4D8;
    char pad_4DC[0x30];
    unsigned long m_50C;
    char pad_510[0x5];
    unsigned char m_515;
    char pad_516[0x1];
    unsigned char m_517;
    char pad_518[0x2];
    unsigned char m_51A;
    unsigned char m_51B;
    unsigned char m_51C;
    char pad_51D[0x26F];
    unsigned long m_78C;
    char pad_790[0x8];
    unsigned long m_798;
    unsigned long m_79C;
    unsigned long m_7A0;
    unsigned long m_7A4;
    unsigned long m_7A8;
    unsigned long m_7AC;
    unsigned long m_7B0;
    unsigned long m_7B4;
    unsigned long m_7B8;
    unsigned long m_7BC;
};
struct S_v1 {
    char pad_0[0xC];
    short m_C;
    char pad_E[0x74];
    unsigned char m_82;
};
struct S_v10 {
    unsigned long m_0;
};
struct S_v11 {
    char pad_0[0xC];
    short m_C;
    char pad_E[0x74];
    unsigned char m_82;
};
struct S_v13 {
    unsigned long m_0;
};
struct S_v14 {
    char pad_0[0xC];
    short m_C;
    char pad_E[0x74];
    unsigned char m_82;
};
struct S_v15 {
    unsigned long m_0;
};
struct S_v16 {
    char pad_0[0xC];
    short m_C;
    char pad_E[0x74];
    unsigned char m_82;
};
struct S_v18 {
    unsigned long m_0;
};
struct S_v19 {
    char pad_0[0xC];
    short m_C;
    char pad_E[0x74];
    unsigned char m_82;
};
struct S_v2 {
    unsigned long m_0;
};
struct S_v20 {
    unsigned long m_0;
};
struct S_v21 {
    char pad_0[0xC];
    short m_C;
    char pad_E[0x74];
    unsigned char m_82;
};
struct S_v23 {
    unsigned long m_0;
};
struct S_v24 {
    char pad_0[0xC];
    short m_C;
    char pad_E[0x74];
    unsigned char m_82;
};
struct S_v25 {
    unsigned long m_0;
};
struct S_v26 {
    char pad_0[0xC];
    short m_C;
    char pad_E[0x74];
    unsigned char m_82;
};
struct S_v28 {
    unsigned long m_0;
};
struct S_v29 {
    char pad_0[0xC];
    short m_C;
    char pad_E[0x74];
    unsigned char m_82;
};
struct S_v3 {
    char pad_0[0xC];
    short m_C;
    char pad_E[0x74];
    unsigned char m_82;
};
struct S_v30 {
    unsigned long m_0;
};
struct S_v31 {
    char pad_0[0xC];
    short m_C;
    char pad_E[0x74];
    unsigned char m_82;
};
struct S_v32 {
    unsigned long m_0;
};
struct S_v33 {
    char pad_0[0xC];
    short m_C;
    char pad_E[0x74];
    unsigned char m_82;
};
struct S_v4 {
    char pad_0[0xC];
    short m_C;
    char pad_E[0x74];
    unsigned char m_82;
};
struct S_v5 {
    unsigned long m_0;
};
struct S_v6 {
    char pad_0[0xC];
    short m_C;
    char pad_E[0x74];
    unsigned char m_82;
};
struct S_v8 {
    unsigned long m_0;
};
struct S_v9 {
    char pad_0[0xC];
    short m_C;
    char pad_E[0x74];
    unsigned char m_82;
};
struct cRacingManager {
    void UnHideBatmobile(signed char);
    char pad_0[0x34];
    S_cRacingManager_34 *m_34;
    char pad_38[0x137];
    unsigned char m_16F;
};
void cRacingManager::UnHideBatmobile(signed char a1) {
    S_v1 *v1;
    S_v2 *v2;
    S_v3 *v3;
    S_v4 *v4;
    S_v5 *v5;
    S_v6 *v6;
    S_cRacingManager_34 *v7;
    S_v8 *v8;
    S_v9 *v9;
    S_v10 *v10;
    S_v11 *v11;
    S_cRacingManager_34 *v12;
    S_v13 *v13;
    S_v14 *v14;
    S_v15 *v15;
    S_v16 *v16;
    S_cRacingManager_34 *v17;
    S_v18 *v18;
    S_v19 *v19;
    S_v20 *v20;
    S_v21 *v21;
    S_cRacingManager_34 *v22;
    S_v23 *v23;
    S_v24 *v24;
    S_v25 *v25;
    S_v26 *v26;
    S_cRacingManager_34 *v27;
    S_v28 *v28;
    S_v29 *v29;
    S_v30 *v30;
    S_v31 *v31;
    S_v32 *v32;
    S_v33 *v33;
    v1 = (S_v1 *)m_34->m_0;
    v1->m_82 = 0;
    v1->m_C |= 1;
    v2 = (S_v2 *)m_34->m_78C;
    if (v2) {
        v3 = (S_v3 *)v2->m_0;
        if (v3) {
            v3->m_82 = 0;
            v3->m_C |= 1;
        }
    }
    v4 = (S_v4 *)m_34->m_4D8;
    if (v4) {
        v4->m_82 = 0;
        v4->m_C |= 1;
    }
    v5 = (S_v5 *)m_34->m_50C;
    if (v5) {
        v6 = (S_v6 *)v5->m_0;
        if (v6) {
            v6->m_82 = 0;
            v6->m_C |= 1;
        }
    }
    v7 = m_34;
    if (v7->m_51A) {
        v8 = (S_v8 *)v7->m_7A8;
        if (v8) {
            v9 = (S_v9 *)v8->m_0;
            if (v9) {
                v9->m_82 = 0;
                v9->m_C |= 1;
            }
        }
        v10 = (S_v10 *)m_34->m_7AC;
        if (v10) {
            v11 = (S_v11 *)v10->m_0;
            if (v11) {
                v11->m_82 = 0;
                v11->m_C |= 1;
            }
        }
    }
    v12 = m_34;
    if (v12->m_51B) {
        v13 = (S_v13 *)v12->m_7B0;
        if (v13) {
            v14 = (S_v14 *)v13->m_0;
            if (v14) {
                v14->m_82 = 0;
                v14->m_C |= 1;
            }
        }
        v15 = (S_v15 *)m_34->m_7B4;
        if (v15) {
            v16 = (S_v16 *)v15->m_0;
            if (v16) {
                v16->m_82 = 0;
                v16->m_C |= 1;
            }
        }
    }
    v17 = m_34;
    if (v17->m_51C) {
        v18 = (S_v18 *)v17->m_7B8;
        if (v18) {
            v19 = (S_v19 *)v18->m_0;
            if (v19) {
                v19->m_82 = 0;
                v19->m_C |= 1;
            }
        }
        v20 = (S_v20 *)m_34->m_7BC;
        if (v20) {
            v21 = (S_v21 *)v20->m_0;
            if (v21) {
                v21->m_82 = 0;
                v21->m_C |= 1;
            }
        }
    }
    v22 = m_34;
    if (v22->m_517) {
        v23 = (S_v23 *)v22->m_798;
        if (v23) {
            v24 = (S_v24 *)v23->m_0;
            if (v24) {
                v24->m_82 = 0;
                v24->m_C |= 1;
            }
        }
        v25 = (S_v25 *)m_34->m_79C;
        if (v25) {
            v26 = (S_v26 *)v25->m_0;
            if (v26) {
                v26->m_82 = 0;
                v26->m_C |= 1;
            }
        }
    }
    v27 = m_34;
    if (v27->m_515) {
        v28 = (S_v28 *)v27->m_7A0;
        if (v28) {
            v29 = (S_v29 *)v28->m_0;
            if (v29) {
                v29->m_82 = 0;
                v29->m_C |= 1;
            }
        }
        v30 = (S_v30 *)m_34->m_7A4;
        if (v30) {
            v31 = (S_v31 *)v30->m_0;
            if (v31) {
                v31->m_82 = 0;
                v31->m_C |= 1;
            }
        }
    }
    v32 = (S_v32 *)m_34->m_50C;
    if (v32) {
        v33 = (S_v33 *)v32->m_0;
        if (v33) {
            v33->m_82 = 0;
            v33->m_C |= 1;
        }
    }
    if (a1 == 0) {
        return;
    }
    m_16F = 0;
}
