// @match GC_Pad_Rumble_Stop_All__Fv
// 0x802BDAE4, 64 bytes: GC_Pad_Rumble_Stop_All(void)
void GC_Pad_Rumble_Stop(unsigned char);
void GC_Pad_Rumble_Stop_All(void) {
    unsigned char v1;
    v1 = 0;
    do {
        GC_Pad_Rumble_Stop((unsigned char)v1);
        v1 = (unsigned char)(v1 + 1);
    } while (v1 <= 3);
}
