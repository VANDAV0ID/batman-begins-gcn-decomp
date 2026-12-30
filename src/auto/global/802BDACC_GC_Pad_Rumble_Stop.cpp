// @match GC_Pad_Rumble_Stop__FUc
// 0x802BDACC, 24 bytes: GC_Pad_Rumble_Stop(unsigned char)
extern "C" unsigned long Rumble_Time[];
void GC_Pad_Rumble_Stop(unsigned char a1) {
    Rumble_Time[a1] = 0;
}
