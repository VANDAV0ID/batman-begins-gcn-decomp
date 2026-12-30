// @match Init__9EXMemCardR10EXSaveInfo
// 0x802A04F0, 160 bytes: EXMemCard::Init(EXSaveInfo &)
struct EXMemCard;
struct EXSaveInfo;
struct S_copy100;
struct gc_memorycard;
struct EXMemCard {
    long Init(EXSaveInfo &);
    char pad_0[0x20];
    unsigned long m_20;
    char pad_24[0x43];
    unsigned char m_67;
};
struct S_copy100 {
    long m_0[25];
};
struct gc_memorycard {
    void Init_File_Params(unsigned char, unsigned long *);
    long Buffer_Size(void);
    long m_0[4];
};
extern "C" gc_memorycard Slot_A;
long EXMemCard::Init(EXSaveInfo &a1) {
    *(S_copy100 *)((char *)this + 100) = *(S_copy100 *)&a1;
    Slot_A.Init_File_Params(m_67, (unsigned long *)((char *)this + 104));
    m_20 = (unsigned long)Slot_A.Buffer_Size() >> 13;
    return 1;
}
