// @match Load__9EXMemCardUcPvUlUl
// 0x802A0C14, 432 bytes: EXMemCard::Load(unsigned char, void *, unsigned long, unsigned long)
struct EXMemCard;
struct gc_memorycard;
struct EXMemCard {
    unsigned long Load(unsigned char, void *, unsigned long, unsigned long);
    void Display_Dialog(void);
    void Reset_Slot_State(void);
    char pad_0[0x58];
    unsigned long m_58;
    unsigned long m_5C;
};
struct gc_memorycard {
    long Buffer_Size(void);
    long Load_File(unsigned char, unsigned char *, unsigned char *, unsigned long);
    long Is_Already_Running(void);
    long Get_Return_Code(void);
};
void MC_Update_Cache_Life(void);
long MC_Use_Cache(unsigned char *, unsigned char);
extern "C" unsigned long lbl_803FC3C0;
long Set_Op_Flags(unsigned long);
long MC_Alloc_Buffer(unsigned long);
extern "C" unsigned long lbl_803FC3C4;
extern "C" void *memset(void *, int, unsigned int);
void EXFree(void *);
extern "C" char Slot_A[];
unsigned long EXMemCard::Load(unsigned char a1, void *a2, unsigned long a3, unsigned long a4) {
    unsigned long v1;
    long v2;
    long v3;
    long v4;
    unsigned long v5;
    long v6;
    long v7;
    long v8;
    long v9;
    long v10;
    long v11;
    long v12;
    long v13;
    if ((a3 & 0x80000) == 0) {
        Display_Dialog();
    }
    MC_Update_Cache_Life();
    v1 = m_5C;
    if (v1 != 4) {
        if (v1) {
            return 2;
        }
        v2 = MC_Use_Cache((unsigned char *)a2, a1);
        v3 = v2;
        if (v3) {
            lbl_803FC3C0 = 1;
            return 1;
        }
        m_58 = v3;
        m_5C = 4;
    }
    v4 = Set_Op_Flags(a3 | 16);
    v5 = m_58;
    v6 = v4;
    if (v5) {
        if (v5 == 1) {
            goto L13;
        }
        goto L28;
    }
    v7 = ((gc_memorycard *)Slot_A)->Buffer_Size();
    v8 = MC_Alloc_Buffer(v7);
    lbl_803FC3C4 = v8;
    v9 = ((gc_memorycard *)Slot_A)->Buffer_Size();
    memset((void *)lbl_803FC3C4, 0, v9);
    v10 = ((gc_memorycard *)Slot_A)->Load_File(a1, (unsigned char *)a2, (unsigned char *)lbl_803FC3C4, v6);
    if (v10 == 0) {
        EXFree((void *)lbl_803FC3C4);
        lbl_803FC3C0 = 2;
        m_5C = v5;
        goto L28;
    }
    lbl_803FC3C0 = v5;
    m_58 = 1;
    goto L28;
L13:;
    v11 = ((gc_memorycard *)Slot_A)->Is_Already_Running();
    if (v11 == 0) {
        Reset_Slot_State();
        v12 = ((gc_memorycard *)Slot_A)->Get_Return_Code();
        if (v12 != 2) {
            if (v12 <= 2) {
                if (v12 == 1) {
                    goto L23;
                }
                goto L25;
            }
            if (v12 != 3) {
                if (v12 == 4) {
                    goto L22;
                }
                goto L25;
            }
            lbl_803FC3C0 = v5;
            goto L27;
L22:;
            v13 = -1;
            goto L26;
L23:;
            v13 = -6;
            goto L26;
        }
        v13 = -8;
        goto L26;
L25:;
        v13 = -4;
L26:;
        lbl_803FC3C0 = v13;
L27:;
        EXFree((void *)lbl_803FC3C4);
        m_5C = 0;
    }
L28:;
    return lbl_803FC3C0;
}
