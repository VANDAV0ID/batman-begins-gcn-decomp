// @match Set_Pushed_State__13gc_memorycardQ213gc_memorycard7opstate
// 0x802BB344, 156 bytes: gc_memorycard::Set_Pushed_State(gc_memorycard::opstate)
struct EXVector;
struct S_l8;
struct gc_memorycard;
struct EXVector {
    long m_0[4];
};
struct gc_memorycard {
    enum opstate { opstate_0 };
    void Set_Pushed_State(gc_memorycard::opstate);
    void Set_State(gc_memorycard::opstate, bool);
};
struct S_l8 {
    long m_0[4];
};
void gc_memorycard::Set_Pushed_State(gc_memorycard::opstate a1) {
    EXVector l8;
    char *v1;
    char *v2;
    v1 = (char *)this + 220;
    l8 = *(EXVector *)((char *)this + 220);
    Set_State((gc_memorycard::opstate)a1, 1);
    v2 = (char *)this + 236;
    *(EXVector *)((char *)this + 236) = *(EXVector *)((char *)this + 220);
    *(EXVector *)((char *)this + 220) = l8;
}
