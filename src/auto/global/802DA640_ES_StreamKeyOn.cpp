// @match ES_StreamKeyOn__Fll
// 0x802DA640, 120 bytes: ES_StreamKeyOn(long, long)
struct AudioStream;
struct AudioStreamManager;
struct S_v3;
struct S_v4;
struct AudioStream {
    void Play(void);
};
struct AudioStreamManager {
    long GetStreamFromPSIHandle(long);
};
struct S_v3 {
    char pad_0[0x8];
    unsigned long m_8;
};
struct S_v4 {
    char pad_0[0x10];
    unsigned long m_10;
};
extern "C" unsigned long lbl_803FBC60;
void ES_StreamKeyOn(long a1, long a2) {
    AudioStreamManager *v1;
    long v2;
    S_v3 *v3;
    S_v4 *v4;
    v1 = (AudioStreamManager *)lbl_803FBC60;
    v2 = a2;
    if (v1 == 0) {
        return;
    }
    v3 = (S_v3 *)v1->GetStreamFromPSIHandle(a1);
    if (v3 == 0) {
        return;
    }
    if (v2 < 0) {
        v2 = 0;
    }
    if (v2 > 100) {
        v2 = 100;
    }
    v4 = (S_v4 *)v3->m_8;
    if (v4) {
        v4->m_10 = v2;
    }
    ((AudioStream *)v3)->Play();
}
