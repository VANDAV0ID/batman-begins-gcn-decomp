// @match XFONTInit__FUlUl
// 0x802AF790, 12 bytes: XFONTInit(unsigned long, unsigned long)
extern "C" unsigned long lbl_803FC418;
extern "C" unsigned long lbl_803FC410;
void XFONTInit(unsigned long a1, unsigned long a2) {
    lbl_803FC418 = a1;
    lbl_803FC410 = a2;
}
