// @match Initialise__14EXScriptThreadiii
// 0x802218E4, 68 bytes: EXScriptThread::Initialise(int, int, int)
struct EXScriptThread;
struct EXScriptThread {
    void Initialise(int, int, int);
    float m_0;
    float m_4;
    unsigned long m_8;
    signed char m_C;
    unsigned char m_D;
    unsigned char m_E;
    unsigned char m_F;
    unsigned char m_10;
    char pad_11[0x3];
    short m_14;
    short m_16;
    unsigned long m_18;
};
void EXScriptThread::Initialise(int a1, int a2, int a3) {
    m_8 = 0;
    m_18 = -1;
    m_10 = 0;
    m_0 = 0.0f;
    m_4 = 0.0f;
    m_F = 255;
    m_C = -1;
    m_D = 0;
    m_14 = a1;
    m_16 = a2;
    m_E = a3;
}
