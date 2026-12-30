// @match DoEvent_StopSound__12XItemHandlerP25XGeoScriptEvent_StopSound
// 0x801502B4, 64 bytes: XItemHandler::DoEvent_StopSound(XGeoScriptEvent_StopSound *)
struct EXSoundTag;
struct XGeoScriptEvent_StopSound;
struct XItemHandler;
struct EXSoundTag {
    void Remove(unsigned long, signed char) const;
};
struct XGeoScriptEvent_StopSound {
    char pad_0[0x14];
    unsigned long m_14;
};
struct XItemHandler {
    long DoEvent_StopSound(XGeoScriptEvent_StopSound *);
};
long XItemHandler::DoEvent_StopSound(XGeoScriptEvent_StopSound *a1) {
    unsigned long v1;
    if (a1) {
        v1 = a1->m_14;
        if (v1) {
            ((EXSoundTag *)((char *)this + 984))->Remove(v1, 1);
        }
    }
    return 0;
}
