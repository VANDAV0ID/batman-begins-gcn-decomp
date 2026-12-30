// @match Shutdown__9EXItemEnv
// 0x8022DDA0, 52 bytes: EXItemEnv::Shutdown(void)
struct EXItemEnv;
struct EXItemEnv {
    static void Shutdown(void);
    static EXItemEnv *m_pTheItemEnv;
    void RemoveAllAddedItems(void);
    void RemoveAllMaps(void);
};
void EXItemEnv::Shutdown(void) {
    EXItemEnv *v1;
    v1 = (EXItemEnv *)EXItemEnv::m_pTheItemEnv;
    if (v1 == 0) {
        return;
    }
    v1->RemoveAllAddedItems();
    EXItemEnv::m_pTheItemEnv->RemoveAllMaps();
}
