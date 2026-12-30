// @match DeleteCameraHackSounds__25XTrigger_CO_HackingCamera
// 0x8019A2E4, 144 bytes: XTrigger_CO_HackingCamera::DeleteCameraHackSounds(void)
struct EXSoundTag;
struct S_v1;
struct XTrigger_CO_HackingCamera;
struct EXSoundTag {
    void Remove(unsigned long, signed char) const;
    long IsPlaying(unsigned long) const;
};
struct S_v1 {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct XTrigger_CO_HackingCamera {
    void DeleteCameraHackSounds(void);
};
extern "C" unsigned long gpCameraItem;
void XTrigger_CO_HackingCamera::DeleteCameraHackSounds(void) {
    S_v1 *v1;
    EXSoundTag *v2;
    v1 = (S_v1 *)gpCameraItem;
    if (v1 == 0) {
        return;
    }
    v2 = (EXSoundTag *)(v1->m_14C + 984);
    if (v2->IsPlaying(0x1AF00188)) {
        v2->Remove(0x1AF00188, 1);
    }
    if (v2->IsPlaying(0x1AF00187) == 0) {
        return;
    }
    v2->Remove(0x1AF00187, 1);
}
