// @match LoadFromFile__8IOBufferlllSc
// 0x802D7E6C, 164 bytes: IOBuffer::LoadFromFile(long, long, long, signed char)
struct EXAudioBase;
struct IOBuffer;
struct EXAudioBase {
    void SFXprintf_(char *, ...);
};
struct IOBuffer {
    void LoadFromFile(long, long, long, signed char);
    static unsigned long m_PriorityCounter;
    unsigned long m_0;
    unsigned long m_4;
    char pad_8[0x8];
    unsigned long m_10;
    unsigned long m_14;
    unsigned long m_18;
    unsigned long m_1C;
};
extern "C" EXAudioBase *gpEXAudio;
extern "C" void fn_802D73AC(long, long, long, long, long);
void IOBuffer::LoadFromFile(long a1, long a2, long a3, signed char a4) {
    unsigned long v1;
    unsigned long v2;
    unsigned long v3;
    if (m_0 != 1) {
        gpEXAudio->SFXprintf_("Audio Stream: LoadFromFile() not ready!\n", a3);
        return;
    }
    m_14 = a3;
    m_10 = a1;
    m_18 = a2;
    if (a3 <= 0) {
        m_14 = 0;
    } else {
        v1 = m_4;
        v2 = IOBuffer::m_PriorityCounter + 1;
        v3 = m_1C;
        IOBuffer::m_PriorityCounter = v2;
        if (a4 == 0) {
            v3 = v3 | v2;
        }
        fn_802D73AC(a1, a2, a3, v1, v3);
    }
    m_0 = 2;
}
