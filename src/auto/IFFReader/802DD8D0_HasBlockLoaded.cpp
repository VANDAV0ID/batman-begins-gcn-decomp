// @match HasBlockLoaded__9IFFReader
// 0x802DD8D0, 100 bytes: IFFReader::HasBlockLoaded(void)
struct IFFReader;
struct S_v1;
struct IFFReader {
    long HasBlockLoaded(void);
    char pad_0[0x7C];
    unsigned long m_7C;
    char pad_80[0xC];
    unsigned long m_8C;
};
struct S_v1_base {
    char pad_0[0x124F0];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual void vf_028(void);
    virtual void vf_02C(void);
    virtual void vf_030(void);
    virtual void vf_034(void);
    virtual void vf_038(void);
    virtual void vf_03C(void);
    virtual void vf_040(void);
    virtual void vf_044(void);
    virtual void vf_048(void);
    virtual void vf_04C(void);
    virtual void vf_050(void);
    virtual void vf_054(void);
    virtual void vf_058(void);
    virtual void vf_05C(void);
    virtual void vf_060(void);
    virtual void vf_064(void);
    virtual void vf_068(void);
    virtual void vf_06C(void);
    virtual void vf_070(void);
    virtual long vf_074(long);
};
struct S_v1 : S_v1_base {
};
extern "C" unsigned long gpEXAudio;
long IFFReader::HasBlockLoaded(void) {
    long ret;
    S_v1 *v1;
    long v2;
    if (m_8C == 0) {
        return 0;
    }
    v1 = (S_v1 *)gpEXAudio;
    v2 = v1->vf_074(m_7C);
    ret = v2;
    if (v2) {
        m_8C = 0;
        ret = v2;
    }
    return ret;
}
