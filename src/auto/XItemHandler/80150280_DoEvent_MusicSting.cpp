// @match DoEvent_MusicSting__12XItemHandlerP26XGeoScriptEvent_MusicSting
// 0x80150280, 52 bytes: XItemHandler::DoEvent_MusicSting(XGeoScriptEvent_MusicSting *)
struct XGeoScriptEvent_MusicSting;
struct XItemHandler;
struct XMusic;
struct XGeoScriptEvent_MusicSting {
    char pad_0[0x14];
    unsigned long m_14;
};
struct XItemHandler {
    long DoEvent_MusicSting(XGeoScriptEvent_MusicSting *);
};
struct XMusic {
    void MusicSting(unsigned long, signed char);
};
extern "C" char gMusic[];
long XItemHandler::DoEvent_MusicSting(XGeoScriptEvent_MusicSting *a1) {
    ((XMusic *)gMusic)->MusicSting(a1->m_14, 1);
    return 0;
}
