// @match SetMemoryCompacted__FUl
// 0x8015A5E4, 44 bytes: SetMemoryCompacted(unsigned long)
struct XGameText;
struct XLevelNetwork;
struct XGameText {
    static void RefreshGeoPointers(void);
};
struct XLevelNetwork {
    void ReInitialiseLevel(void);
};
extern "C" char gLevelNetwork[];
void SetMemoryCompacted(unsigned long a1) {
    ((XLevelNetwork *)gLevelNetwork)->ReInitialiseLevel();
    XGameText::RefreshGeoPointers();
}
