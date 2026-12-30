// @match Set_State__13gc_memorycardQ213gc_memorycard7opstateb
// 0x802BB1DC, 300 bytes: gc_memorycard::Set_State(gc_memorycard::opstate, bool)
struct gc_memorycard;
struct gc_memorycard {
    enum opstate { opstate_0 };
    enum opsubstate { opsubstate_0 };
    void Set_State(gc_memorycard::opstate, bool);
    void Set_SubState(gc_memorycard::opsubstate);
    char pad_0[0xE0];
    unsigned long m_E0;
};
void GC_DBG(unsigned long, char *, ...);
extern "C" char lbl_803551B4[];
void gc_memorycard::Set_State(gc_memorycard::opstate a1, bool a2) {
    m_E0 = a1;
    Set_SubState((gc_memorycard::opsubstate)4);
    switch (a1) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 6:
    case 12:
    case 15:
    case 18:
    case 19:
    case 20:
    case 21:
    case 25:
    case 27:
    case 28:
    case 29:
    case 30:
    case 31:
    case 32:
        Set_SubState((gc_memorycard::opsubstate)0);
        break;
    case 8:
    case 11:
    case 13:
    case 14:
    case 16:
    case 22:
    case 24:
    case 26:
    case 33:
        Set_SubState((gc_memorycard::opsubstate)2);
    }
    if (a2) {
        return;
    }
    GC_DBG(2, "MC: %s", (a1 << 5) + lbl_803551B4);
}
