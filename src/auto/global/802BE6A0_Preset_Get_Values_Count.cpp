// @match Preset_Get_Values_Count__FP11preset_user
// 0x802BE6A0, 28 bytes: Preset_Get_Values_Count(preset_user *)
struct S_v2;
struct preset_user;
struct S_v2 {
    char pad_0[0xC];
    unsigned char m_C;
};
struct preset_user {
    char pad_0[0x40];
    unsigned char m_40;
};
extern "C" char Preset_Type_Table[];
unsigned char Preset_Get_Values_Count(preset_user *a1) {
    long v1;
    S_v2 *v2;
    v1 = a1->m_40 * 40;
    v2 = (S_v2 *)(v1 + Preset_Type_Table);
    return v2->m_C;
}
