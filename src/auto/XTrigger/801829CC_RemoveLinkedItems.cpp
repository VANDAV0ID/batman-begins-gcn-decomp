// @match RemoveLinkedItems__8XTrigger
// 0x801829CC, 372 bytes: XTrigger::RemoveLinkedItems(void)
struct EXDList;
struct EXDListItem;
struct EXODList;
struct EXODListItem;
struct S_XTrigger_104;
struct S_XTrigger_104_178;
struct S_v3;
struct S_v4;
struct S_v5;
struct S_v5_8;
struct S_v7;
struct S_v8;
struct XGeoFilesManager;
struct XTrigger;
struct EXDList {
    long IsMember(EXDListItem *) const;
};
struct EXODList {
    void Remove(EXODListItem *);
};
struct S_XTrigger_104 {
    char pad_0[0x170];
    unsigned long m_170;
    char pad_174[0x4];
    S_XTrigger_104_178 *m_178;
};
struct S_XTrigger_104_178 {
    char pad_0[0x170];
    unsigned long m_170;
};
struct S_v3 {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
};
struct S_v4 {
    char pad_0[0x178];
    unsigned long m_178;
};
struct S_v5 {
    char pad_0[0x4];
    unsigned long m_4;
    S_v5_8 *m_8;
};
struct S_v5_8 {
    char pad_0[0x178];
    unsigned long m_178;
};
struct S_v7 {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
};
struct S_v8_base {
    char pad_0[0x8];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
};
struct S_v8 : S_v8_base {
    char pad_C[0x5C];
    unsigned long m_68;
};
struct XGeoFilesManager {
    void ReleaseFile(unsigned long, unsigned long);
};
struct XTrigger {
    void RemoveLinkedItems(void);
    char pad_0[0x60];
    unsigned long m_60;
    char pad_64[0xC];
    unsigned long m_70;
    char pad_74[0x90];
    S_XTrigger_104 *m_104;
    char pad_108[0x8];
    unsigned long m_110;
};
void EXFree(void *);
extern "C" EXDList *lbl_80391A50[];
extern "C" char gGeoFileManager[];
void XTrigger::RemoveLinkedItems(void) {
    long v1;
    EXDListItem *v2;
    S_v3 *v3;
    S_v4 *v4;
    S_v5 *v5;
    unsigned long v6;
    S_v7 *v7;
    S_v8 *v8;
    unsigned long v9;
    long v10;
    if (m_104) {
        v1 = 1;
        if ((m_60 & 0x2000000) == 0) {
            v1 = 0;
        }
        if (v1) {
            ((XGeoFilesManager *)gGeoFileManager)->ReleaseFile(m_70, 0);
        }
        v2 = (EXDListItem *)m_104->m_178;
        if (v2 != 0 && lbl_80391A50[0]->IsMember(v2) != 0) {
            v3 = (S_v3 *)m_104->m_178->m_170;
            for (;;) {
                if (v3 == 0) {
                    break;
                }
                v4 = (S_v4 *)v3->m_8;
                if ((char *)v4 == (char *)m_104) {
                    ((EXODList *)(v4->m_178 + 368))->Remove((EXODListItem *)v3);
                    EXFree((void *)v3);
                    v3 = 0;
                    continue;
                }
                v3 = (S_v3 *)v3->m_4;
            }
        }
        v5 = (S_v5 *)m_104->m_170;
        if (v5) {
            do {
                v6 = v5->m_4;
                v5->m_8->m_178 = 0;
                ((EXODList *)((char *)m_104 + 368))->Remove((EXODListItem *)v5);
                EXFree((void *)v5);
                v5 = (S_v5 *)v6;
            } while (v5);
        }
    }
    v7 = (S_v7 *)m_110;
    if (v7 == 0) {
        return;
    }
    do {
        v8 = (S_v8 *)v7->m_8;
        v9 = v7->m_4;
        if (v8) {
            v10 = 1;
            if ((v8->m_68 & 1) == 0) {
                v10 = 0;
            }
            if (v10) {
                v8->vf_01C();
                v8->m_68 &= -2;
            }
        }
        v7 = (S_v7 *)v9;
    } while (v7);
}
