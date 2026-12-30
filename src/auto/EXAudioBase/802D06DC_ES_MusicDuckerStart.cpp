// @match ES_MusicDuckerStart__11EXAudioBasePvllll
// 0x802D06DC, 216 bytes: EXAudioBase::ES_MusicDuckerStart(void *, long, long, long, long)
struct EXAudioBase;
struct EXAudioBase_base {
    char pad_0[0x394];
    unsigned long m_394;
    unsigned long m_398;
    unsigned long m_39C;
    char pad_3A0[0x8];
    void *m_3A8;
    unsigned long m_3AC;
    unsigned long m_3B0;
    char pad_3B4[0x1213C];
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
    virtual void vf_074(void);
    virtual void vf_078(void);
    virtual void vf_07C(void);
    virtual void vf_080(void);
    virtual void vf_084(void);
    virtual void vf_088(void);
    virtual long vf_08C(void);
};
struct EXAudioBase : EXAudioBase_base {
    void ES_MusicDuckerStart(void *, long, long, long, long);
};
void EXAudioBase::ES_MusicDuckerStart(void *a1, long a2, long a3, long a4, long a5) {
    long v1;
    long v2;
    long v3;
    long v4;
    long v5;
    v1 = 100 - a2;
    v2 = a3 * 10;
    if (m_3A8 != 0 && v1 > (long)m_398) {
        v3 = vf_08C() + v2;
        v4 = m_39C + m_394;
        if (v3 < v4) {
            return;
        }
    }
    if (a4) {
        m_3AC = 1;
    } else {
        m_3AC = a4;
    }
    if (a5) {
        m_3B0 = 1;
    } else {
        m_3B0 = a5;
    }
    m_3A8 = a1;
    v5 = ((long (*)(char *))*(unsigned long *)(*(unsigned long *)((char *)this + 74992) + 140))((char *)this);
    m_39C = v5;
    m_394 = v2;
    m_398 = v1;
}
