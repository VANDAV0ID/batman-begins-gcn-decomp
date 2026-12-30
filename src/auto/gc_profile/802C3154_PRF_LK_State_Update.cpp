// @match PRF_LK_State_Update__10gc_profile
// 0x802C3154, 120 bytes: gc_profile::PRF_LK_State_Update(void)
struct gc_profile;
struct gc_profile {
    void PRF_LK_State_Update(void);
    char pad_0[0x41FC0];
    unsigned char m_41FC0;
    char pad_41FC1[0x3];
    unsigned long m_41FC4;
    unsigned long m_41FC8;
    unsigned long m_41FCC;
};
extern "C" void Set_HWBP_Addr(long);
extern "C" unsigned long Generic_Frame_Counter;
void gc_profile::PRF_LK_State_Update(void) {
    unsigned char v1;
    unsigned long v2;
    unsigned long v3;
    v1 = m_41FC0;
    if (v1 != 1) {
        if (v1 == 4) {
            goto L4;
        }
        return;
    }
    v2 = m_41FC4;
    m_41FCC = 0;
    Set_HWBP_Addr(v2 | 2);
    v3 = Generic_Frame_Counter;
    m_41FC0 = 3;
    m_41FC8 = v3;
    return;
L4:;
    m_41FC0 = 2;
    Set_HWBP_Addr(0);
}
