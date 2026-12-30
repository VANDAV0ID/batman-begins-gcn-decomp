// @match VIPR_CB__Fv
// 0x802B9BEC, 48 bytes: VIPR_CB(void)
extern "C" unsigned long Vi_Frame_Counter;
void GC_Check_Reset_Button(void);
void GC_Pad_Read(void);
void VIPR_CB(void) {
    Vi_Frame_Counter += 1;
    GC_Check_Reset_Button();
    GC_Pad_Read();
}
