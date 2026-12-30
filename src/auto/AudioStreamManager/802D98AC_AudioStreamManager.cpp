// @match __18AudioStreamManager
// 0x802D98AC, 148 bytes: AudioStreamManager::AudioStreamManager(void)
struct AudioStreamManager;
struct PSIStream;
struct S_v2;
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
struct AudioStreamManager {
    AudioStreamManager(void);
};
struct PSIStream {
    PSIStream(signed char);
    long m_0[75];
};
struct S_v2 {
    PSIStream *m_0;
};
extern "C" void *memset(void *, int, unsigned int);
AudioStreamManager::AudioStreamManager(void) {
    long v1;
    S_v2 *v2;
    memset((void *)this, 0, 140);
    v1 = 0;
    v2 = (S_v2 *)((char *)this + 4);
    memset((void *)((char *)this + 140), 0, 800);
    memset((void *)((char *)this + 940), 0, 24);
    do {
        v2->m_0 = new PSIStream(v1 <= 1);
        v1 = v1 + 1;
        v2 = (S_v2 *)((char *)v2 + 20);
    } while (v1 <= 6);
}
