// @match RemoveEXGameScriptInstance__16EXGameScriptMainP20EXGameScriptInstance
// 0x801DDE44, 88 bytes: EXGameScriptMain::RemoveEXGameScriptInstance(EXGameScriptInstance *)
struct EXGameScriptInstance;
struct EXGameScriptMain;
struct S_v1;
struct EXGameScriptMain_base {
    char pad_0[0x11C];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void RemoveEXGameScriptInstanceByEntry(unsigned long);
};
struct EXGameScriptMain : EXGameScriptMain_base {
    void RemoveEXGameScriptInstance(EXGameScriptInstance *);
};
struct S_v1 {
    unsigned long m_0;
};
void EXGameScriptMain::RemoveEXGameScriptInstance(EXGameScriptInstance *a1) {
    S_v1 *v1;
    long v2;
    unsigned long v3;
    v1 = (S_v1 *)((char *)this + 180);
    v2 = 0;
    do {
        v3 = v1->m_0;
        v1 = (S_v1 *)((char *)v1 + 4);
        if ((long)v3 == (long)a1) {
            RemoveEXGameScriptInstanceByEntry(v2);
            return;
        }
        v2 = v2 + 1;
    } while ((unsigned long)v2 <= 15);
}
