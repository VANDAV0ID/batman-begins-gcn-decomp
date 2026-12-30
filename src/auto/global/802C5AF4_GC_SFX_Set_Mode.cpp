// @match GC_SFX_Set_Mode__F13gc_sound_mode
// 0x802C5AF4, 148 bytes: GC_SFX_Set_Mode(gc_sound_mode)
enum gc_sound_mode { gc_sound_mode_0 };
extern "C" long OSDisableInterrupts(void);
extern "C" unsigned long lbl_803FBB5C;
extern "C" void AXSetMode(long);
extern "C" void MIXSetSoundMode(long);
extern "C" unsigned long GC_Sound_Mode;
extern "C" void OSRestoreInterrupts(long);
void Update_Panning(void);
void GC_SFX_Set_Mode(gc_sound_mode a1) {
    long v1;
    v1 = OSDisableInterrupts();
    if (lbl_803FBB5C == 0) {
        lbl_803FBB5C = 1;
        AXSetMode(2);
        MIXSetSoundMode(3);
    }
    if (a1 != 1) {
        if (a1 <= 1) {
            if (a1 == 0) {
                goto L9;
            }
            goto L10;
        }
        if (a1 != 3) {
            goto L10;
        }
    } else {
        GC_Sound_Mode = 3;
        goto L10;
    }
L9:;
    GC_Sound_Mode = a1;
L10:;
    OSRestoreInterrupts(v1);
    Update_Panning();
}
