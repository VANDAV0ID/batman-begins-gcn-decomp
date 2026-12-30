// @match NewItem__18EXItemAnimator_Map
// 0x80221508, 96 bytes: EXItemAnimator_Map::NewItem(void)
struct EXItemAnimator;
struct EXItemAnimator_Map;
struct EXMapZoneInfoTable;
struct S_v1;
template <class T0, class T1> struct EXDataArray;
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
template <> struct EXDataArray<unsigned long, unsigned long> {
    void Init(int, int);
};
struct EXItemAnimator {
    EXItemAnimator(void);
    char pad_0[0x18];
    virtual void vf_008(void);
};
struct EXItemAnimator_Map : EXItemAnimator {
    EXItemAnimator_Map(void) {}
    S_v1 *NewItem(void);
    virtual void vf_00C(void);
    char pad_1C[0x32C];
};
struct EXMapZoneInfoTable {
    EXMapZoneInfoTable(void);
};
extern "C" void *__18EXMapZoneInfoTable(void *);
S_v1 *EXItemAnimator_Map::NewItem(void) {
    EXItemAnimator_Map *v1;
    v1 = new EXItemAnimator_Map;
    __18EXMapZoneInfoTable(((char *)v1 + 272));
    ((EXDataArray<unsigned long, unsigned long> *)((char *)v1 + 816))->Init(0, -1);
    return (S_v1 *)v1;
}
