// @match SetInCarViewFlag__14cRacingManagerSc
// 0x801288CC, 68 bytes: cRacingManager::SetInCarViewFlag(signed char)
struct XObjectives;
struct cRacingManager;
struct XObjectives {
    void SetObjective(unsigned long, unsigned long);
};
struct cRacingManager {
    void SetInCarViewFlag(signed char);
    char pad_0[0x150];
    unsigned char m_150;
};
extern "C" char gPlayerObjectives[];
void cRacingManager::SetInCarViewFlag(signed char a1) {
    long v1;
    v1 = 1;
    m_150 = a1;
    if (a1 == 0) {
        v1 = 0;
    }
    ((XObjectives *)gPlayerObjectives)->SetObjective(0x420007F3, v1);
}
