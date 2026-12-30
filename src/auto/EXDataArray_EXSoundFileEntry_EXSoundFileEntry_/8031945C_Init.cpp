// @match Init__t11EXDataArray2Z16EXSoundFileEntryZR16EXSoundFileEntryii
// 0x8031945C, 84 bytes: EXDataArray<EXSoundFileEntry, EXSoundFileEntry &>::Init(int, int)
struct EXSoundFileEntry;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<EXSoundFileEntry, EXSoundFileEntry &> {
    void Init(int, int);
    void SetSize(int, int);
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_C;
};
void EXDataArray<EXSoundFileEntry, EXSoundFileEntry &>::Init(int a1, int a2) {
    m_0 = 0;
    m_8 = 0;
    m_C = 0;
    if (a2 > 0) {
        m_4 = a2;
    } else {
        m_4 = 16;
    }
    if (a1 == 0) {
        return;
    }
    SetSize(a1, -1);
}
