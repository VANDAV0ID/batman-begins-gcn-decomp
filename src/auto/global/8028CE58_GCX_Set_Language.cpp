// @match GCX_Set_Language__FUs
// 0x8028CE58, 188 bytes: GCX_Set_Language(unsigned short)
extern "C" unsigned long GC_Language;
void GCX_Set_Language(unsigned short a1) {
    long v1;
    v1 = 0;
    switch ((long)a1) {
    case 6:
        v1 = 2;
        break;
    case 7:
        v1 = 1;
        break;
    case 11:
        v1 = 3;
        break;
    case 8:
        v1 = 4;
        break;
    case 4:
        v1 = 5;
        break;
    case 10:
        v1 = 9;
        break;
    case 12:
        v1 = 6;
        break;
    case 0:
        v1 = 7;
        break;
    case 2:
        v1 = 8;
    case 1:
        break;
    }
    GC_Language = v1;
}
