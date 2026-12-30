// @match _._11XGenMessage
// 0x80086DF8, 108 bytes: XGenMessage::~XGenMessage(void)
struct XGenMessage;
struct XGenMessage {
    ~XGenMessage(void);
    void GMsg_RemoveParent(XGenMessage *);
    void GMsg_RemoveChild(XGenMessage *);
    char pad_0[0xC];
    unsigned long m_C;
    char pad_10[0xC];
    unsigned long m_1C;
    virtual void vf_008(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
XGenMessage::~XGenMessage(void) {
    GMsg_RemoveParent(0);
    GMsg_RemoveChild(0);
    EXFree((void *)m_1C);
    EXFree((void *)m_C);
}
