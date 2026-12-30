// @match GC_Mov_Set_Movie_AudioTrack__FUs
// 0x802B9AFC, 96 bytes: GC_Mov_Set_Movie_AudioTrack(unsigned short)
extern "C" unsigned long hp;
extern "C" void HVQM4PlayerExSetAudioTrack(long, long);
extern "C" long HVQM4PlayerExGetMaxAudioTrack(long);
void GC_Mov_Set_Movie_AudioTrack(unsigned short a1) {
    unsigned long v1;
    v1 = hp;
    if (v1 == 0) {
        return;
    }
    if ((unsigned long)HVQM4PlayerExGetMaxAudioTrack(v1) < a1) {
        HVQM4PlayerExSetAudioTrack(hp, 0);
        return;
    }
    HVQM4PlayerExSetAudioTrack(hp, a1);
}
