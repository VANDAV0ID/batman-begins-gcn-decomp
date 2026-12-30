// @match __t11EXAllocator1Z10EXMenuItemUl
// 0x803182F8, 64 bytes: EXAllocator<EXMenuItem>::EXAllocator(unsigned long)
struct EXAllocatorBlock;
struct EXMenuItem;
template <class T0> struct EXAllocator;
template <class T0, class T1> struct EXDataArray;
template <> struct EXAllocator<EXMenuItem> {
    EXAllocator(unsigned long);
    char pad_0[0x10];
    unsigned long m_10;
};
template <> struct EXDataArray<EXAllocatorBlock, EXAllocatorBlock &> {
    void Init(int, int);
};
EXAllocator<EXMenuItem>::EXAllocator(unsigned long a1) {
    ((EXDataArray<EXAllocatorBlock, EXAllocatorBlock &> *)this)->Init(0, -1);
    m_10 = a1;
}
