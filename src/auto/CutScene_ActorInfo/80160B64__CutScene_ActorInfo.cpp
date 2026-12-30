// @match _._18CutScene_ActorInfo
// 0x80160B64, 88 bytes: CutScene_ActorInfo::~CutScene_ActorInfo(void)
struct CutScene_ActorInfo;
struct EXItemAnimator;
struct XTrigger;
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
struct EXItemAnimator {
    ~EXItemAnimator(void);
    long m_0[1];
};
struct XTrigger {
    ~XTrigger(void);
    long m_0[1];
};
struct CutScene_ActorInfo {
    ~CutScene_ActorInfo(void);
    void DestroyActorInfo(void);
    char pad_0[0xC0];
    XTrigger m_C0;
    char pad_C4[0x144];
    EXItemAnimator m_208;
};
void EXFree(void *);
CutScene_ActorInfo::~CutScene_ActorInfo(void) {
    DestroyActorInfo();
}
