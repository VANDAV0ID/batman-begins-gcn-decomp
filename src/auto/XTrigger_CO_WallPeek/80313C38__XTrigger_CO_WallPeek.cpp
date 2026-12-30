// @match _._20XTrigger_CO_WallPeek
// 0x80313C38, 32 bytes: XTrigger_CO_WallPeek::~XTrigger_CO_WallPeek(void)
struct XTrigger;
struct XTrigger_CO_WallPeek;
struct XTrigger {
    ~XTrigger(void);
};
struct XTrigger_CO_WallPeek : XTrigger {
    ~XTrigger_CO_WallPeek(void);
};
XTrigger_CO_WallPeek::~XTrigger_CO_WallPeek(void) {
}
