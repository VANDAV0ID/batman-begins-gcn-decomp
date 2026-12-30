// @match StartDMAtoARAM__8IOBuffer
// 0x802D7F10, 80 bytes: IOBuffer::StartDMAtoARAM(void)
struct EXAudioBase;
struct IOBuffer;
struct EXAudioBase {
    void SFXprintf_(char *, ...);
};
struct IOBuffer {
    void StartDMAtoARAM(void);
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
};
extern "C" EXAudioBase *gpEXAudio;
void IOBuffer::StartDMAtoARAM(void) {
    if (m_0 != 3) {
        gpEXAudio->SFXprintf_("Audio Stream: DMAtoARAM() not ready!\n");
        return;
    }
    m_8 = 0;
    m_0 = 4;
}
