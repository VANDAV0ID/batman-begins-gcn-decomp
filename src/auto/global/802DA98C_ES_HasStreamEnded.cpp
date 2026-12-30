// @match ES_HasStreamEnded__Fl
// 0x802DA98C, 40 bytes: ES_HasStreamEnded(long)
long ES_IsStreamPlaying(long);
signed char ES_HasStreamEnded(long a1) {
    long v1;
    v1 = ES_IsStreamPlaying(a1);
    return v1 == 0;
}
