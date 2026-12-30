// @match GC_VM_Progressive_Scan_Test__Fv
// 0x802CDAD0, 72 bytes: GC_VM_Progressive_Scan_Test(void)
struct gc_psflow_struct;
struct gc_psflow_struct {
    unsigned long m_0;
    char pad_4[0xC];
};
void GC_Progressive_Scan_Init(gc_psflow_struct *);
void GC_Generic_Loop(char *);
void GC_Progressive_Scan_Flow(gc_psflow_struct *);
void ProgScan_StandAlone(gc_psflow_struct *);
void GC_VM_Progressive_Scan_Test(void) {
    gc_psflow_struct l8;
    GC_Progressive_Scan_Init(&l8);
    do {
        GC_Generic_Loop(0);
        GC_Progressive_Scan_Flow(&l8);
        ProgScan_StandAlone(&l8);
    } while (l8.m_0 != 11);
}
