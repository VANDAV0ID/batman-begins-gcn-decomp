// @match Set_Type__13gc_memorycard12gc_mc_optype
// 0x802BB308, 60 bytes: gc_memorycard::Set_Type(gc_mc_optype)
enum gc_mc_optype { gc_mc_optype_0 };
struct gc_memorycard;
struct gc_memorycard {
    enum opstate { opstate_0 };
    void Set_Type(gc_mc_optype);
    void Set_State(gc_memorycard::opstate, bool);
    char pad_0[0xC8];
    unsigned long m_C8;
    char pad_CC[0x10];
    unsigned long m_DC;
};
void gc_memorycard::Set_Type(gc_mc_optype a1) {
    m_C8 = 0;
    m_DC = a1;
    if (a1 == 0) {
        return;
    }
    Set_State((gc_memorycard::opstate)0, 0);
}
