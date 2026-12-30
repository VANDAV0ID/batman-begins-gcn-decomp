// @match PresMan_Main__FPvP17preset_user_table
// 0x802C017C, 352 bytes: PresMan_Main(void *, preset_user_table *)
struct S_ret_802BEBE4;
struct S_v8;
struct preset_user;
struct preset_user_table;
struct presman_window;
struct S_ret_802BEBE4 {
    unsigned long m_0;
};
struct S_v8 {
    char pad_0[0x40];
    unsigned char m_40;
    char pad_41[0x1F];
    unsigned long m_60;
};
struct preset_user_table {
    char pad_0[0x40];
    unsigned long m_40;
    char pad_44[0x4];
    unsigned long m_48;
    float m_4C;
};
void PFS_Preset_Manager_Keys(void);
extern "C" float lbl_803FBAEC;
void Update_Manager(preset_user_table *);
void Display_Window(void *, presman_window *, preset_user_table *, unsigned long, unsigned long);
extern "C" preset_user_table *lbl_803FC7A4;
S_ret_802BEBE4 *Preset_Get_Value(preset_user *);
long Preset_Get_Value2(preset_user *, unsigned long);
extern "C" char PresMan_Keys[];
extern "C" char lbl_803C9594[];
void PresMan_Main(void *a1, preset_user_table *a2) {
    unsigned long v1;
    float v2;
    preset_user_table *v3;
    long v4;
    float v6;
    unsigned long v7;
    S_v8 *v8;
    if (a2 == 0) {
        return;
    }
    v1 = 0;
    PFS_Preset_Manager_Keys();
    if (*(unsigned char *)(PresMan_Keys + 48) == 0) {
        return;
    }
    v2 = lbl_803FBAEC + 0.5f;
    lbl_803FBAEC = v2;
    if (v2 > 1.5f) {
        lbl_803FBAEC = 0.0f;
    }
    Update_Manager(a2);
    v4 = 0;
    v3 = a2;
    while (v4 <= 4) {
        Display_Window(a1, (presman_window *)((char *)lbl_803C9594 + v4 * 28), v3, v1, v4);
        v6 = v3->m_4C;
        if (!(v6 >= 2147483648.0)) {
            v7 = (long)v6;
        } else {
            v7 = (long)(v6 - 2147483648.0) ^ 0x80000000;
        }
        v8 = (S_v8 *)(v3->m_40 + v7 * 136);
        lbl_803FC7A4 = v3;
        v3 = (preset_user_table *)v8->m_60;
        if (v3 == 0) {
            return;
        }
        v1 = v3->m_48 * (long)Preset_Get_Value((preset_user *)v8);
        if (v8->m_40 == 19) {
            v1 = Preset_Get_Value((preset_user *)v8)->m_0;
        }
        if (v8->m_40 == 18) {
            v1 = Preset_Get_Value2((preset_user *)v8, v3->m_48);
        }
        v4 = v4 + 1;
    }
}
