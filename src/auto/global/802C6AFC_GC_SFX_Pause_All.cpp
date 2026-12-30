// @match GC_SFX_Pause_All__Fb
// 0x802C6AFC, 180 bytes: GC_SFX_Pause_All(bool)
struct S_g_3C9B08;
struct gc_channel;
struct gc_channel {
    unsigned long m_0;
    char pad_4[0x28];
    unsigned short m_2C;
};
extern "C" unsigned char lbl_803FBB62;
extern "C" S_g_3C9B08 lbl_803C9B08;
extern "C" long OSDisableInterrupts(void);
long GC_SFX_Pause(gc_channel *);
void GC_SFX_UnPause(gc_channel *);
extern "C" long OSRestoreInterrupts(long);
void GC_SFX_Pause_All(bool a1) {
    long v3;
    long v4;
    if (lbl_803FBB62 != 0 && a1 != 0) {
        return;
    }
    lbl_803FBB62 = a1;
    v4 = 0;
    while (v4 < 48) {
        v3 = OSDisableInterrupts();
        if (((gc_channel *)((char *)&lbl_803C9B08 + v4 * 52))->m_0) {
            if (a1) {
                ((gc_channel *)((char *)&lbl_803C9B08 + v4 * 52))->m_2C = GC_SFX_Pause((gc_channel *)((char *)&lbl_803C9B08 + v4 * 52));
            } else {
                if (((gc_channel *)((char *)&lbl_803C9B08 + v4 * 52))->m_2C == 1) {
                    GC_SFX_UnPause((gc_channel *)((char *)&lbl_803C9B08 + v4 * 52));
                    ((gc_channel *)((char *)&lbl_803C9B08 + v4 * 52))->m_2C = a1;
                }
            }
        }
        OSRestoreInterrupts(v3);
        v4 = v4 + 1;
    }
}
