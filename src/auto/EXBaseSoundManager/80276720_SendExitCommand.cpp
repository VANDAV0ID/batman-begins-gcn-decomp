// @match SendExitCommand__18EXBaseSoundManager
// 0x80276720, 112 bytes: EXBaseSoundManager::SendExitCommand(void)
struct EXBaseSoundManager;
struct S_v1;
struct EXBaseSoundManager_base {
    char pad_0[0x74];
    unsigned long m_74;
    char pad_78[0x1474];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void Exit(void);
};
struct EXBaseSoundManager : EXBaseSoundManager_base {
    void SendExitCommand(void);
    void SendCommand(void *);
    void SendCommandBlock(int);
};
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
};
void EXBaseSoundManager::SendExitCommand(void) {
    S_v1 *v1;
    long v2;
    m_74 = 0;
    v1 = (S_v1 *)((char *)this + 116);
    v1->m_4 = 8;
    SendCommand((void *)v1);
    v2 = 50;
    Exit();
    do {
        SendCommandBlock(1);
        v2 = v2 + -1;
    } while (v2);
}
