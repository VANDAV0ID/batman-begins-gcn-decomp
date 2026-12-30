// @match GC_Progressive_Scan_Init__FP16gc_psflow_struct
// 0x802CD6E4, 40 bytes: GC_Progressive_Scan_Init(gc_psflow_struct *)
struct gc_psflow_struct;
struct gc_psflow_struct {
    unsigned long m_0;
};
void GC_Set_VideoMode_Dialog_Colors(void);
void GC_Progressive_Scan_Init(gc_psflow_struct *a1) {
    a1->m_0 = 0;
    GC_Set_VideoMode_Dialog_Colors();
}
