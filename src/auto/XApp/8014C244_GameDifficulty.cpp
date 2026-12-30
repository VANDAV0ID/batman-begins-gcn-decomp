// @match GameDifficulty__4XApp
// 0x8014C244, 56 bytes: XApp::GameDifficulty(void)
struct XApp;
struct XObjectives;
struct XApp {
    unsigned char GameDifficulty(void);
};
struct XObjectives {
    long GetObjectiveValue(unsigned long, unsigned long) const;
};
extern "C" char gPlayerObjectives[];
unsigned char XApp::GameDifficulty(void) {
    return (unsigned char)((XObjectives *)gPlayerObjectives)->GetObjectiveValue(0x420007E8, 1);
}
