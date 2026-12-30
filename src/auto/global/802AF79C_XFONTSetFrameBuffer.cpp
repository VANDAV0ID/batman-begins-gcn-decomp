// @match XFONTSetFrameBuffer__FPv
// 0x802AF79C, 8 bytes: XFONTSetFrameBuffer(void *)
extern "C" void *lbl_803FC414;
void XFONTSetFrameBuffer(void *a1) {
    lbl_803FC414 = a1;
}
