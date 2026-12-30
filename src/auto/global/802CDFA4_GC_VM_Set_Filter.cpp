// @match GC_VM_Set_Filter__Fv
// 0x802CDFA4, 52 bytes: GC_VM_Set_Filter(void)
struct S_v1;
struct S_v1 {
    char pad_0[0x19];
    unsigned char m_19;
};
extern "C" unsigned long TV_Mode;
extern "C" void GXSetCopyFilter(long, char *, long, char *);
extern "C" char New_Filter;
void GC_VM_Set_Filter(void) {
    S_v1 *v1;
    v1 = (S_v1 *)TV_Mode;
    GXSetCopyFilter(v1->m_19, (char *)v1 + 26, 1, (char *)&New_Filter);
}
