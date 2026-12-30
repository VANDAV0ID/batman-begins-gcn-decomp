// @match Reset_Vars__15cl_gc_ticks_var
// 0x802C0F48, 72 bytes: cl_gc_ticks_var::Reset_Vars(void)
struct cl_gc_ticks_var;
struct cl_gc_ticks_var {
    void Reset_Vars(void);
    char pad_0[0xC];
    unsigned long m_C;
    unsigned long m_10;
    unsigned long m_14;
    unsigned long m_18;
    unsigned long m_1C;
    unsigned long m_20;
    unsigned long m_24;
    unsigned long m_28;
    unsigned long m_2C;
    unsigned long m_30;
    unsigned long m_34;
    unsigned long m_38;
};
extern "C" unsigned long Generic_Frame_Counter;
void cl_gc_ticks_var::Reset_Vars(void) {
    unsigned long v1;
    unsigned long v2;
    unsigned long v3;
    v1 = Generic_Frame_Counter;
    v2 = m_10;
    v3 = v1 & 15;
    m_C = 0;
    m_10 = 0;
    m_14 = v2;
    m_1C = 0;
    m_24 = 0;
    m_2C = 0;
    m_34 = 0;
    if (v3) {
        return;
    }
    m_18 = v3;
    m_20 = v3;
    m_28 = v3;
    m_30 = v3;
    m_38 = v3;
}
