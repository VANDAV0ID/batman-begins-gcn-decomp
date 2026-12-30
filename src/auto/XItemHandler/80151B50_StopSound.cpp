// @match StopSound__12XItemHandlerUl
// 0x80151B50, 40 bytes: XItemHandler::StopSound(unsigned long)
struct EXSoundTag;
struct XItemHandler;
struct EXSoundTag {
    void Remove(unsigned long, signed char) const;
};
struct XItemHandler {
    void StopSound(unsigned long);
};
void XItemHandler::StopSound(unsigned long a1) {
    ((EXSoundTag *)((char *)this + 984))->Remove(a1, 1);
}
