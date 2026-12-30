// @match GC_TxP_Init__FPvUl
// 0x802CB8B4, 424 bytes: GC_TxP_Init(void *, unsigned long)
struct OSFontHeader;
extern "C" unsigned char lbl_803FBBD2;
void GC_Font_Init_Def_Attribs(void);
long MyOSAlloc(unsigned long, char *);
extern "C" unsigned long GC_Font_Data;
extern "C" void OSReport(char *, ...);
void GC_DBG(unsigned long, char *, ...);
extern "C" unsigned long GC_Font_Data_SJIS;
extern "C" void *memset(void *, int, unsigned int);
extern "C" unsigned long __OSCurrHeap;
extern "C" long OSAllocFromHeap(long, long);
extern "C" void OSLoadFont(long, long);
void GC_Font_Create_Tex_SJIS(void *, unsigned short, unsigned short, OSFontHeader *, void *);
extern "C" void OSFreeToHeap(long, char *);
extern "C" void *lbl_803FC7E0;
extern "C" unsigned long lbl_803FBBC8;
extern "C" void *lbl_803FC7DC;
void TxP_Set_Screen(unsigned short, unsigned short);
extern "C" long OSGetFontEncode(long);
long GC_Font_Create_Tex(void *, unsigned short, unsigned short, OSFontHeader *, void *);
extern "C" char lbl_803446E8[];
void GC_TxP_Init(void *a1, unsigned long a2) {
    long v1;
    long v2;
    OSFontHeader *v3;
    long v4;
    if (lbl_803FBBD2) {
        return;
    }
    lbl_803FBBD2 = 1;
    GC_Font_Init_Def_Attribs();
    v1 = MyOSAlloc(55296, "Font");
    GC_Font_Data = v1;
    if (OSGetFontEncode((char *)memset((void *)v1, 0, 55296)) == 1) {
        OSReport((char *)"\n\n\n\nHW set to JP\nAllocating extra texture!!\n\n\n\n");
        GC_DBG(2, "--------------------------");
        GC_DBG(2, lbl_803446E8);
        GC_DBG(2, "HW set to JP");
        GC_DBG(2, "Allocating extra texture!!");
        GC_DBG(2, lbl_803446E8);
        GC_DBG(2, "--------------------------");
        v2 = MyOSAlloc(38400, "Font");
        GC_Font_Data_SJIS = v2;
        memset((void *)v2, 0, 38400);
    }
    v3 = (OSFontHeader *)OSAllocFromHeap(__OSCurrHeap, 0xDDF64);
    v4 = (long)((char *)v3 + 0x90000 + 3840);
    OSLoadFont((long)v3, v4);
    if (OSGetFontEncode(GC_Font_Create_Tex((void *)GC_Font_Data, 384, 288, v3, (void *)v4)) == 1) {
        GC_Font_Create_Tex_SJIS((void *)GC_Font_Data_SJIS, 384, 200, v3, (void *)v4);
    }
    OSFreeToHeap(__OSCurrHeap, (char *)v3);
    lbl_803FC7DC = a1;
    lbl_803FC7E0 = a1;
    lbl_803FBBC8 = a2;
    TxP_Set_Screen(640, 480);
}
