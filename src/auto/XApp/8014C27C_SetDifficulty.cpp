// @match SetDifficulty__4XAppUc
// 0x8014C27C, 52 bytes: XApp::SetDifficulty(unsigned char)
struct XApp;
struct XObjectives;
struct XApp {
    void SetDifficulty(unsigned char);
};
struct XObjectives {
    void SetObjective(unsigned long, unsigned long);
};
extern "C" char gPlayerObjectives[];
void XApp::SetDifficulty(unsigned char a1) {
    ((XObjectives *)gPlayerObjectives)->SetObjective(0x420007E8, a1);
}
