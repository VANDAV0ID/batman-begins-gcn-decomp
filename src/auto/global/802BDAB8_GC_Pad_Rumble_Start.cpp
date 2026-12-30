// @match GC_Pad_Rumble_Start__FUcl
// 0x802BDAB8, 20 bytes: GC_Pad_Rumble_Start(unsigned char, long)
extern "C" unsigned long Rumble_Time[];
void GC_Pad_Rumble_Start(unsigned char a1, long a2) {
    Rumble_Time[a1] = a2;
}
