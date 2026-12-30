// @match Set_SubState__13gc_memorycardQ213gc_memorycard10opsubstate
// 0x802BB1D4, 8 bytes: gc_memorycard::Set_SubState(gc_memorycard::opsubstate)
struct gc_memorycard;
struct gc_memorycard {
    enum opsubstate { opsubstate_0 };
    void Set_SubState(gc_memorycard::opsubstate);
    char pad_0[0xE4];
    unsigned long m_E4;
};
void gc_memorycard::Set_SubState(gc_memorycard::opsubstate a1) {
    m_E4 = a1;
}
