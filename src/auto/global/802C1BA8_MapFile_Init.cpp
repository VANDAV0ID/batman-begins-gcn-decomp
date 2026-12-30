// @match MapFile_Init__Fv
// 0x802C1BA8, 236 bytes: MapFile_Init(void)
struct S_g_3C963C;
struct S_g_3C9730;
struct gc_mapfile;
struct S_g_3C963C {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
};
struct S_g_3C9730 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
    unsigned long m_10;
    unsigned long m_14;
    char pad_18[0x4];
    unsigned long m_1C;
};
extern "C" unsigned char GC_MapF_Initialised;
extern "C" S_g_3C963C GC_Map;
long MyOSAlloc(unsigned long, char *);
void GC_ARAM_Read_From(void *, void *, unsigned long);
extern "C" S_g_3C9730 PRF_Map;
long GC_PM_Unpack(gc_mapfile *);
extern "C" unsigned char GC_MapF_Unpacked;
void GC_Die(char *);
void MapFile_Init(void) {
    unsigned char v1;
    long v2;
    v1 = GC_MapF_Initialised;
    if (v1) {
        return;
    }
    if (*(unsigned long *)(char *)&GC_Map) {
        v2 = MyOSAlloc(GC_Map.m_4 + 31 & -32, "PRF dmp file pack");
        GC_Map.m_8 = v2;
        GC_ARAM_Read_From((void *)v2, (void *)*(unsigned long *)(char *)&GC_Map, GC_Map.m_4 + 31 & -32);
        *(unsigned long *)(char *)&GC_Map = v1;
    }
    PRF_Map.m_8 = GC_Map.m_8;
    PRF_Map.m_C = MyOSAlloc(0x200000, "PRF dmp file");
    PRF_Map.m_10 = v1;
    PRF_Map.m_14 = v1;
    PRF_Map.m_1C = MyOSAlloc(0x1D4C0, "PRF str Table");
    GC_MapF_Unpacked = GC_PM_Unpack((gc_mapfile *)&PRF_Map);
    if (PRF_Map.m_10 > 30000) {
        GC_Die("PRF:too many entries");
    }
    GC_MapF_Initialised = 1;
}
