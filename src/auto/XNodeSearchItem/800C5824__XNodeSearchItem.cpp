// @match _._15XNodeSearchItem
// 0x800C5824, 40 bytes: XNodeSearchItem::~XNodeSearchItem(void)
struct XNodeSearchItem;
struct XNodeSearchItem {
    ~XNodeSearchItem(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
XNodeSearchItem::~XNodeSearchItem(void) {
}
