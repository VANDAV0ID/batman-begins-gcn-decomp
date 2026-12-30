// @match GC_Mov_PresetAudioTrack__FUs
// 0x802B96F8, 8 bytes: GC_Mov_PresetAudioTrack(unsigned short)
extern "C" short gAudioTrack;
void GC_Mov_PresetAudioTrack(unsigned short a1) {
    gAudioTrack = a1;
}
