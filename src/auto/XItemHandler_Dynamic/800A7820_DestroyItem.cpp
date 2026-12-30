// @match DestroyItem__20XItemHandler_Dynamic
// 0x800A7820, 76 bytes: XItemHandler_Dynamic::DestroyItem(void)
struct EXSoundTag;
struct S_v1;
struct XDynamicCmdList;
struct XItemHandler_Dynamic;
struct EXSoundTag {
    void RemoveAll(signed char) const;
};
struct S_v1 {
    char pad_0[0xC];
    short m_C;
};
struct XDynamicCmdList {
    void DestroyAllCommands(void);
};
struct XItemHandler_Dynamic {
    void DestroyItem(void);
    unsigned long m_0;
};
void XItemHandler_Dynamic::DestroyItem(void) {
    S_v1 *v1;
    ((XDynamicCmdList *)((char *)this + 1000))->DestroyAllCommands();
    v1 = (S_v1 *)m_0;
    v1->m_C |= 16;
    ((EXSoundTag *)((char *)this + 984))->RemoveAll(1);
}
