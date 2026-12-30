// @match Allocate_Buf__11EXSwooshSys
// 0x802A4F00, 96 bytes: EXSwooshSys::Allocate_Buf(void)
struct EXMemHeap;
struct EXSwooshSys;
struct EXMemHeap {
    void _EXCacheDel(unsigned int, unsigned short, unsigned short, void **, unsigned long);
};
struct EXSwooshSys {
    void Allocate_Buf(void);
    char pad_0[0xE0];
    unsigned long m_E0;
};
extern "C" unsigned long lbl_803A95F4[];
void EXAllocSetTime(void *, unsigned short, unsigned short);
void EXSwooshSys::Allocate_Buf(void) {
    unsigned long v1;
    EXMemHeap *v2;
    v1 = m_E0;
    v2 = (EXMemHeap *)lbl_803A95F4[0];
    if (v1 == 0) {
        v2->_EXCacheDel(24576, 32, 0, (void **)((char *)this + 224), 1);
        return;
    }
    EXAllocSetTime((void *)v1, 32, 0);
}
