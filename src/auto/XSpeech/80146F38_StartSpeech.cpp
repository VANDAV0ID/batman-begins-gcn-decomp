// @match StartSpeech__7XSpeechUlScUlUl
// 0x80146F38, 40 bytes: XSpeech::StartSpeech(unsigned long, signed char, unsigned long, unsigned long)
struct XItem;
struct XSpeech;
struct XSpeech {
    void StartSpeech(unsigned long, signed char, unsigned long, unsigned long);
    void StartSpeech(unsigned long, signed char, unsigned long, XItem *, unsigned long);
};
extern "C" XItem *gpCameraItem;
void XSpeech::StartSpeech(unsigned long a1, signed char a2, unsigned long a3, unsigned long a4) {
    StartSpeech(a1, a2, a3, gpCameraItem, a4);
}
