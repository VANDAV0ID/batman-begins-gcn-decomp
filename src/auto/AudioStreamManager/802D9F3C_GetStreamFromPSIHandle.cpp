// @match GetStreamFromPSIHandle__18AudioStreamManagerl
// 0x802D9F3C, 68 bytes: AudioStreamManager::GetStreamFromPSIHandle(long)
struct AudioStreamManager;
struct S_v3;
struct AudioStreamManager {
    unsigned long GetStreamFromPSIHandle(long);
    unsigned long m_0;
    unsigned long m_4;
};
struct S_v3 {
    char pad_0[0x4];
    unsigned long m_4;
};
unsigned long AudioStreamManager::GetStreamFromPSIHandle(long a1) {
    unsigned long v2;
    S_v3 *v3;
    long v4;
    AudioStreamManager *self = (AudioStreamManager *)this;
    v4 = 0;
    while (v4 < 7) {
        v2 = self->m_0;
        if (v2) {
            v3 = (S_v3 *)self->m_4;
            if (v3 != 0 && v3->m_4 == a1) {
                return v2;
            }
        }
        self = (AudioStreamManager *)((char *)self + 20);
        v4 = v4 + 1;
    }
    return 0;
}
