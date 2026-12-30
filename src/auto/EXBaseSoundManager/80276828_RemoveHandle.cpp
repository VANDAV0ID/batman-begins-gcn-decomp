// @match RemoveHandle__18EXBaseSoundManagerP13EXSoundHandleSc
// 0x80276828, 88 bytes: EXBaseSoundManager::RemoveHandle(EXSoundHandle *, signed char)
struct EXBaseSoundManager;
struct EXLDListItem;
struct EXODList;
struct EXODListItem;
struct EXSoundHandle;
template <class T0> struct EXAllocator;
template <> struct EXAllocator<EXSoundHandle> {
    void Remove(EXSoundHandle *);
};
struct EXBaseSoundManager {
    void RemoveHandle(EXSoundHandle *, signed char);
    void KillSoundPlaying(EXSoundHandle *);
};
struct EXLDListItem {
    void Remove(void);
};
struct EXODList {
    void Remove(EXODListItem *);
};
void EXBaseSoundManager::RemoveHandle(EXSoundHandle *a1, signed char a2) {
    if (a2) {
        KillSoundPlaying(a1);
    }
    ((EXLDListItem *)a1)->Remove();
    ((EXODList *)((char *)this + 52))->Remove((EXODListItem *)((char *)a1 + 12));
    ((EXAllocator<EXSoundHandle> *)((char *)this + 32))->Remove(a1);
}
