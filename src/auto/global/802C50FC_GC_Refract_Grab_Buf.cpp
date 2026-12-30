// @match GC_Refract_Grab_Buf__FPUcssss
// 0x802C50FC, 72 bytes: GC_Refract_Grab_Buf(unsigned char *, short, short, short, short)
enum _GXTexFmt { _GXTexFmt_0 };
extern "C" unsigned long Refract_TexF;
void GC_GX_Grab_Texture(void *, short, short, short, short, unsigned short, unsigned short, _GXTexFmt, signed char, bool);
void GC_Refract_Grab_Buf(unsigned char *a1, short a2, short a3, short a4, short a5) {
    GC_GX_Grab_Texture((void *)a1, 0, 0, 640, 448, 320, 224, (_GXTexFmt)Refract_TexF, 0, 0);
}
