// @match _StartSound__18EXBaseSoundManagerUl
// 0x80277350, 104 bytes: EXBaseSoundManager::_StartSound(unsigned long)
struct EXBaseSoundManager;
struct EXVector;
struct S_v1;
struct EXBaseSoundManager {
    S_v1 *_StartSound(unsigned long);
    long AllocateHandle(void);
    void Start3D(long, EXVector &, void *, long, long, long, long);
};
struct S_v1 {
    char pad_0[0x1C];
    unsigned long m_1C;
};
extern "C" char lbl_803AD858[];
S_v1 *EXBaseSoundManager::_StartSound(unsigned long a1) {
    S_v1 *v1;
    v1 = (S_v1 *)AllocateHandle();
    if (v1) {
        v1->m_1C = a1;
        Start3D(a1 & 0xFFFFFF, *(EXVector *)lbl_803AD858, (void *)((char *)v1 + 24), -1, -1, -1, 0);
    }
    return v1;
}
