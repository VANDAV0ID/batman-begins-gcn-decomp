// @match AllocateHandle__18EXBaseSoundManager
// 0x802767DC, 76 bytes: EXBaseSoundManager::AllocateHandle(void)
struct EXBaseSoundManager;
struct EXODList;
struct EXODListItem;
struct EXSoundHandle;
template <class T0> struct EXAllocator;
template <> struct EXAllocator<EXSoundHandle> {
    long Get(void);
};
struct EXBaseSoundManager {
    EXSoundHandle *AllocateHandle(void);
};
struct EXODList {
    void AddHead(EXODListItem *, void *);
};
struct EXSoundHandle {
    void Initialise(void);
};
EXSoundHandle *EXBaseSoundManager::AllocateHandle(void) {
    EXSoundHandle *v1;
    v1 = (EXSoundHandle *)((EXAllocator<EXSoundHandle> *)((char *)this + 32))->Get();
    v1->Initialise();
    ((EXODList *)((char *)this + 52))->AddHead((EXODListItem *)((char *)v1 + 12), (void *)v1);
    return v1;
}
