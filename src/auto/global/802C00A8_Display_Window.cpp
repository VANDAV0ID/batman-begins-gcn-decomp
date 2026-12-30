// @match Display_Window__FPvP14presman_windowP17preset_user_tableUlUl
// 0x802C00A8, 212 bytes: Display_Window(void *, presman_window *, preset_user_table *, unsigned long, unsigned long)
struct preset_user_table;
struct presman_window;
struct preset_user_table {
    char pad_0[0x40];
    unsigned long m_40;
    char pad_44[0x8];
    float m_4C;
};
struct presman_window {
    float m_0;
    float m_4;
    char pad_8[0x8];
    unsigned long m_10;
    unsigned long m_14;
};
void Display_Window_Frame(void *, float, float, unsigned long, unsigned long, char *, unsigned long, unsigned long);
void Display_Window_VScrollBar(void *, presman_window *, preset_user_table *);
void Display_Window_Content(void *, presman_window *, preset_user_table *, unsigned long, unsigned long);
void Display_Window(void *a1, presman_window *a2, preset_user_table *a3, unsigned long a4, unsigned long a5) {
    float v1;
    float v2;
    unsigned long v3;
    unsigned long v4;
    unsigned long v5;
    v1 = a2->m_0;
    v2 = a2->m_4;
    v3 = a2->m_10;
    v4 = a2->m_14;
    if (!(a3->m_4C >= 2147483648.0)) {
        v5 = (long)a3->m_4C;
    } else {
        v5 = (long)(a3->m_4C - 2147483648.0) ^ 0x80000000;
    }
    Display_Window_Frame(a1, v1, v2, v3, v4, (char *)a3, *(unsigned long *)(v5 * 136 + a3->m_40 + 68) + a4, a5);
    Display_Window_VScrollBar(a1, a2, a3);
    Display_Window_Content(a1, a2, a3, a4, a5);
}
