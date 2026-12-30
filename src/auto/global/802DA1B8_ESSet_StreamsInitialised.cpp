// @match ESSet_StreamsInitialised__Fl
// 0x802DA1B8, 116 bytes: ESSet_StreamsInitialised(long)
struct AudioStreamManager;
struct IOBufferManager;
struct AudioStreamManager {
    AudioStreamManager(void);
    long m_0[241];
};
struct IOBufferManager {
    IOBufferManager(void);
    long m_0[117];
};
extern "C" void *memset(void *, int, unsigned int);
extern "C" unsigned char lbl_803FBC68;
extern "C" AudioStreamManager *lbl_803FBC60;
extern "C" IOBufferManager *lbl_803FBC64;
extern "C" char lbl_8035D418[];
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
void ESSet_StreamsInitialised(long a1) {
    if (a1 == 0) {
        return;
    }
    if (lbl_803FBC68) {
        return;
    }
    memset((void *)lbl_8035D418, 0, 444);
    lbl_803FBC68 = 1;
    lbl_803FBC60 = new AudioStreamManager;
    lbl_803FBC64 = new IOBufferManager;
}
