// @match HVQM_Has_Finished__Fv
// 0x802B989C, 60 bytes: HVQM_Has_Finished(void)
extern "C" unsigned long hp;
extern "C" long HVQM4PlayerExCheckExecute(long);
signed char HVQM_Has_Finished(void) {
    unsigned long v1;
    long v2;
    v1 = hp;
    if (v1 == 0) {
        return 1;
    }
    v2 = HVQM4PlayerExCheckExecute(v1);
    return v2 == 0;
}
