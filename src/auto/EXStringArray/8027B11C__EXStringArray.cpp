// @match _._13EXStringArray
// 0x8027B11C, 64 bytes: EXStringArray::~EXStringArray(void)
struct EXStringArray;
struct EXStringArray {
    ~EXStringArray(void);
    void RemoveAll(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
EXStringArray::~EXStringArray(void) {
    RemoveAll();
}
