// @match NewGame_NoSlot__15XMemcardManagerRScSc
// 0x800A18B0, 316 bytes: XMemcardManager::NewGame_NoSlot(signed char &, signed char)
struct S_at1;
struct S_l40;
struct S_l8;
struct XBatmanSave;
struct XMemcardManager;
struct S_at1 {
    char pad_0[0x14];
    unsigned long m_14;
};
struct S_l40 {
    S_l40(void) {}
    S_l40(const S_l40 &v) { m_0 = v.m_0; m_4 = v.m_4; }
    unsigned long m_0;
    long m_4;
};
struct S_l8 {
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_C;
    unsigned long m_10;
    unsigned long m_14;
    unsigned long m_18;
};
struct XMemcardManager_base {
    unsigned long m_0;
    char pad_4[0x8910];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void Game_ResetGameSave(XBatmanSave *, signed char);
};
struct XMemcardManager : XMemcardManager_base {
    long NewGame_NoSlot(signed char &, signed char);
};
extern "C" unsigned long lbl_803FB128;
extern "C" long ShowCustomMessage__15XMemcardManagerUlUlRUlllUlUlUlUlPCcN410_(char *, long, long, char *, long, long, long, long);
long XMemcardManager::NewGame_NoSlot(signed char &a1, signed char a2) {
    S_l8 l8;
    S_l40 l40;
    long ret;
    long v1;
    unsigned long v2;
    if (a2) {
        lbl_803FB128 = 10;
    }
    if (lbl_803FB128 == 10) {
        lbl_803FB128 = 13;
    }
    if (lbl_803FB128 == 12) {
        l8.m_0 = 0;
        l8.m_4 = 0;
        l8.m_8 = 0;
        l8.m_C = 0;
        l8.m_10 = 0;
        l8.m_14 = 0;
        l40.m_0 = 5;
        l8.m_18 = 0;
        if (ShowCustomMessage__15XMemcardManagerUlUlRUlllUlUlUlUlPCcN410_((char *)this, 2, 0x430011A3, (char *)&l40, 2, 1, 0x2203001D, 0x2203001E)) {
            v1 = l40.m_0;
            if (v1 == 1) {
                v1 = 13;
            } else {
                v1 = 11;
            }
            lbl_803FB128 = v1;
        }
    }
    v2 = lbl_803FB128;
    if (v2 == 11) {
        ret = 4;
    } else {
        if (v2 != 13) {
            ret = 2;
        } else {
            m_0 = -1;
            Game_ResetGameSave((XBatmanSave *)((char *)this + 8), 0);
            ((void (*)(char *))(*(S_at1 * *)((char *)this + 35092))->m_14)((char *)this);
            lbl_803FB128 = 14;
            ret = 2;
        }
    }
    return ret;
}
