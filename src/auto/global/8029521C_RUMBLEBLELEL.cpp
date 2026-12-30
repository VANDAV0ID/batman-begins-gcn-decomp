// @match RUMBLEBLELEL__FUcbUl
// 0x8029521C, 56 bytes: RUMBLEBLELEL(unsigned char, bool, unsigned long)
void GC_Pad_Rumble_Start(unsigned char, long);
void RUMBLEBLELEL(unsigned char a1, bool a2, unsigned long a3) {
    if (a3 <= 9) {
        a3 = 10;
    }
    if (a2 == 0) {
        return;
    }
    GC_Pad_Rumble_Start(a1, a3);
}
