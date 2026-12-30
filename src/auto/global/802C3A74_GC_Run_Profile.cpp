// @match GC_Run_Profile__FPc
// 0x802C3A74, 124 bytes: GC_Run_Profile(char *)
struct gc_mapfile;
struct gc_profile;
struct gc_profile {
    void PRF_Update_Data(char *, gc_mapfile *);
};
void MapFile_Init(void);
long MyOSAlloc(unsigned long, char *);
extern "C" gc_profile *GC_Profile;
extern "C" unsigned char GC_PRF_Enabled;
extern "C" unsigned char GC_MapF_Initialised;
extern "C" char PRF_Map[];
void GC_Run_Profile(char *a1) {
    if (GC_PRF_Enabled == 0) {
        return;
    }
    if (GC_MapF_Initialised == 0) {
        MapFile_Init();
    }
    if (GC_Profile == 0) {
        GC_Profile = (gc_profile *)MyOSAlloc(0x423D0, "profile class");
    }
    GC_Profile->PRF_Update_Data(a1, (gc_mapfile *)PRF_Map);
}
