// @match ES_MonoStreamActiveCount__Fv
// 0x802DA6F8, 64 bytes: ES_MonoStreamActiveCount(void)
struct AudioStreamManager;
struct AudioStreamManager {
    void CountStreams(long &, long &);
};
extern "C" unsigned long lbl_803FBC60;
long ES_MonoStreamActiveCount(void) {
    long l8;
    long l12;
    AudioStreamManager *v1;
    v1 = (AudioStreamManager *)lbl_803FBC60;
    if (v1 == 0) {
        return 0;
    }
    v1->CountStreams(l8, l12);
    return l12;
}
