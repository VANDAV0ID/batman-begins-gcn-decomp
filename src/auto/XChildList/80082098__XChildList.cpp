// @match _._10XChildList
// 0x80082098, 64 bytes: XChildList::~XChildList(void)
struct XChildList;
struct XChildList {
    ~XChildList(void);
    void DestroyList(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
XChildList::~XChildList(void) {
    DestroyList();
}
