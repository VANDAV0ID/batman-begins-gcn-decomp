// @match Update_Max__15cl_gc_ticks_var
// 0x802C0ECC, 124 bytes: cl_gc_ticks_var::Update_Max(void)
struct cl_gc_ticks_var;
struct cl_gc_ticks_var {
    void Update_Max(void);
    char pad_0[0x10];
    unsigned long m_10;
    char pad_14[0x4];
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
void cl_gc_ticks_var::Update_Max(void) {
    unsigned long v1;
    unsigned long v2;
    unsigned long v3;
    unsigned long v4;
    unsigned long v5;
    unsigned long v6;
    unsigned long v7;
    unsigned long v8;
    unsigned long v9;
    unsigned long v10;
    v1 = m_10;
    v2 = m_18;
    if ((long)v2 < (long)v1) {
        v2 = v1;
    }
    v3 = m_20;
    v4 = m_1C;
    m_18 = v2;
    if ((long)v3 < (long)v4) {
        v3 = v4;
    }
    v5 = m_28;
    v6 = m_24;
    m_20 = v3;
    if ((long)v5 < (long)v6) {
        v5 = v6;
    }
    v7 = m_30;
    v8 = m_2C;
    m_28 = v5;
    if ((long)v7 < (long)v8) {
        v7 = v8;
    }
    v9 = m_38;
    v10 = m_34;
    m_30 = v7;
    if ((long)v9 < (long)v10) {
        v9 = v10;
    }
    m_38 = v9;
}
