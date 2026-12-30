// @match _._12XItemHandler
// 0x8014FE84, 148 bytes: XItemHandler::~XItemHandler(void)
struct EXItemHandler;
struct EXSoundTag;
struct XDatumCache;
struct XItem;
struct XItemHandler;
struct XItemLightInfo;
struct XSoundFades;
struct XSpeech;
struct EXSoundTag {
    void RemoveAll(signed char) const;
};
struct XDatumCache {
    ~XDatumCache(void);
    long m_0[1];
};
struct XItemLightInfo {
    ~XItemLightInfo(void);
    long m_0[1];
};
struct XSoundFades {
    void RemoveSoundTagReferences(XItem *);
    long m_0[4];
};
struct XSpeech {
    void RemoveSoundTagReferences(XItem *, signed char);
    long m_0[4];
};
struct EXItemHandler {
    ~EXItemHandler(void);
    XItem *m_0;
    virtual void vf_008(void);
};
struct XItemHandler : EXItemHandler {
    ~XItemHandler(void);
    void DetachAllSwooshes(void);
    virtual void vf_00C(void);
    XDatumCache m_8;
    char pad_C[0xA4];
    XItemLightInfo m_B0;
};
extern "C" XSpeech gSpeech;
extern "C" XSoundFades gSoundFades;
XItemHandler::~XItemHandler(void) {
    gSpeech.RemoveSoundTagReferences(m_0, 1);
    gSoundFades.RemoveSoundTagReferences(m_0);
    DetachAllSwooshes();
    ((EXSoundTag *)((char *)this + 984))->RemoveAll(0);
}
