// @match Unload__21XCharacterSpreadsheet
// 0x800C8334, 44 bytes: XCharacterSpreadsheet::Unload(void)
struct CharacterInfo;
struct XCharacterSpreadsheet;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<CharacterInfo, CharacterInfo &> {
    void Empty(signed char);
};
struct XCharacterSpreadsheet {
    static void Unload(void);
    static char m_Info[];
};
void XCharacterSpreadsheet::Unload(void) {
    ((EXDataArray<CharacterInfo, CharacterInfo &> *)XCharacterSpreadsheet::m_Info)->Empty(1);
}
