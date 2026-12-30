// @match HandleMessages__22XTrigger_Phs_ExplosionUl
// 0x8019E59C, 88 bytes: XTrigger_Phs_Explosion::HandleMessages(unsigned long)
struct XTrigger;
struct XTrigger_Phs_Explosion;
struct XTrigger {
    void ProcessActivationMessage(unsigned long);
};
struct XTrigger_Phs_Explosion {
    long HandleMessages(unsigned long);
    void DoExplosion(void);
    char pad_0[0x130];
    unsigned char m_130;
};
long XTrigger_Phs_Explosion::HandleMessages(unsigned long a1) {
    if ((unsigned short)a1 == 34 && m_130 == 0) {
        DoExplosion();
    }
    ((XTrigger *)this)->ProcessActivationMessage(a1);
    return 3;
}
