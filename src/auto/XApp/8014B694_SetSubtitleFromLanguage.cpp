// @match SetSubtitleFromLanguage__4XAppUc
// 0x8014B694, 132 bytes: XApp::SetSubtitleFromLanguage(unsigned char)
struct XApp;
struct XObjectives;
struct XApp {
    long SetSubtitleFromLanguage(unsigned char);
};
struct XObjectives {
    long SetObjective(unsigned long, unsigned long);
    long m_0[4];
};
extern "C" XObjectives gPlayerObjectives;
long XApp::SetSubtitleFromLanguage(unsigned char a1) {
    long v1;
    long v2;
    v1 = 0;
    switch (a1) {
    case 9:
    case 10:
    case 11:
    case 12:
        v2 = 11;
        if (a1 < v2) {
            break;
        }
    case 4:
    case 8:
        v1 = 1;
    }
    gPlayerObjectives.SetObjective(0x4200056B, v1);
    gPlayerObjectives.SetObjective(0x4200057E, v1);
    return 0;
}
