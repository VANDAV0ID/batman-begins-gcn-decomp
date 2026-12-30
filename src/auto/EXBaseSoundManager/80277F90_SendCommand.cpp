// @match SendCommand__18EXBaseSoundManagerPv
// 0x80277F90, 132 bytes: EXBaseSoundManager::SendCommand(void *)
struct EXBaseSoundManager;
struct S_v2;
struct EXBaseSoundManager {
    void SendCommand(void *);
    void SendCommandBlock(int);
    char pad_0[0xB58];
    unsigned long m_B58;
    unsigned long m_B5C;
};
struct S_v2 {
    char pad_0[0xC];
    unsigned long m_C;
    unsigned long m_10;
};
extern "C" void *memcpy(void *, const void *, unsigned int);
void EXBaseSoundManager::SendCommand(void *a1) {
    unsigned long v1;
    S_v2 *v2;
    v1 = *(unsigned long *)((char *)a1 + 4);
    if (*(unsigned long *)(char *)a1 != 23 && (unsigned long)(m_B5C + v1 + 8) > 16384) {
        SendCommandBlock(1);
    }
    memcpy((void *)m_B58, (const void *)a1, v1);
    v2 = (S_v2 *)((char *)this + 2892);
    v2->m_10 += v1;
    v2->m_C += v1;
}
