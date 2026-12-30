// @match ReloadAllText__9XGameText
// 0x80077188, 44 bytes: XGameText::ReloadAllText(void)
struct XGameText;
struct XGameText {
    static void ReloadAllText(void);
    static void DeLoadText(void);
    static void LoadTextSection(unsigned long, signed char);
};
extern "C" unsigned long gCurrentMap_GeoHash;
void XGameText::ReloadAllText(void) {
    XGameText::DeLoadText();
    XGameText::LoadTextSection(gCurrentMap_GeoHash, 0);
}
