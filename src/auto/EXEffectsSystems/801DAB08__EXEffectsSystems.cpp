// @match _._16EXEffectsSystems
// 0x801DAB08, 64 bytes: EXEffectsSystems::~EXEffectsSystems(void)
struct EXEffectsSystems;
struct EXEffectsSystems {
    ~EXEffectsSystems(void);
    void DeleteMem(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
EXEffectsSystems::~EXEffectsSystems(void) {
    DeleteMem();
}
