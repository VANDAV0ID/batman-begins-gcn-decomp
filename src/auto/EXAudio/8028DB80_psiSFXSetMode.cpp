// @match psiSFXSetMode__7EXAudiol
// 0x8028DB80, 72 bytes: EXAudio::psiSFXSetMode(long)
struct EXAudio;
enum gc_sound_mode { gc_sound_mode_0 };
struct EXAudio {
    void psiSFXSetMode(long);
};
extern "C" void OSSetSoundMode(long);
void GC_SFX_Set_Mode(gc_sound_mode);
void EXAudio::psiSFXSetMode(long a1) {
    if (a1 == 0) {
        OSSetSoundMode(0);
        GC_SFX_Set_Mode((gc_sound_mode)0);
        return;
    }
    OSSetSoundMode(1);
    GC_SFX_Set_Mode((gc_sound_mode)3);
}
