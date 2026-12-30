// @match AddSwapBone__10EXFlipInfoUlUl
// 0x802182EC, 64 bytes: EXFlipInfo::AddSwapBone(unsigned long, unsigned long)
struct EXFlipInfo;
struct EXSwapBoneInfo;
struct S_v1;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<EXSwapBoneInfo, EXSwapBoneInfo &> {
    long AddSpace(int);
};
struct EXFlipInfo {
    void AddSwapBone(unsigned long, unsigned long);
};
struct S_v1 {
    unsigned long m_0;
    unsigned long m_4;
};
void EXFlipInfo::AddSwapBone(unsigned long a1, unsigned long a2) {
    S_v1 *v1;
    v1 = (S_v1 *)((EXDataArray<EXSwapBoneInfo, EXSwapBoneInfo &> *)((char *)this + 16))->AddSpace(1);
    v1->m_0 = a1;
    v1->m_4 = a2;
}
