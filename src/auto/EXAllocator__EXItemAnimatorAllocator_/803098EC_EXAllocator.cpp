// @match __t11EXAllocator1Z24_EXItemAnimatorAllocatorUl
// 0x803098EC, 64 bytes: EXAllocator<_EXItemAnimatorAllocator>::EXAllocator(unsigned long)
struct EXAllocatorBlock;
enum _EXItemAnimatorAllocator { _EXItemAnimatorAllocator_0 };
template <class T0> struct EXAllocator;
template <class T0, class T1> struct EXDataArray;
template <> struct EXAllocator<_EXItemAnimatorAllocator> {
    EXAllocator(unsigned long);
    char pad_0[0x10];
    unsigned long m_10;
};
template <> struct EXDataArray<EXAllocatorBlock, EXAllocatorBlock &> {
    void Init(int, int);
};
EXAllocator<_EXItemAnimatorAllocator>::EXAllocator(unsigned long a1) {
    ((EXDataArray<EXAllocatorBlock, EXAllocatorBlock &> *)this)->Init(0, -1);
    m_10 = a1;
}
