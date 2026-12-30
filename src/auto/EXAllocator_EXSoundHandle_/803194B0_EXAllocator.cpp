// @match __t11EXAllocator1Z13EXSoundHandleUl
// 0x803194B0, 64 bytes: EXAllocator<EXSoundHandle>::EXAllocator(unsigned long)
struct EXAllocatorBlock;
struct EXSoundHandle;
template <class T0> struct EXAllocator;
template <class T0, class T1> struct EXDataArray;
template <> struct EXAllocator<EXSoundHandle> {
    EXAllocator(unsigned long);
    char pad_0[0x10];
    unsigned long m_10;
};
template <> struct EXDataArray<EXAllocatorBlock, EXAllocatorBlock &> {
    void Init(int, int);
};
EXAllocator<EXSoundHandle>::EXAllocator(unsigned long a1) {
    ((EXDataArray<EXAllocatorBlock, EXAllocatorBlock &> *)this)->Init(0, -1);
    m_10 = a1;
}
