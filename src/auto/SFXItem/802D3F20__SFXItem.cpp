// @match _._7SFXItem
// 0x802D3F20, 40 bytes: SFXItem::~SFXItem(void)
struct SFXItem;
struct SFXItem {
    ~SFXItem(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
SFXItem::~SFXItem(void) {
}
