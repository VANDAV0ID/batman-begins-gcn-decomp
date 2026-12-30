// @match IsHelicopterInList__14cRacingManagerP23XItemHandler_Helicopter
// 0x8012422C, 44 bytes: cRacingManager::IsHelicopterInList(XItemHandler_Helicopter *)
struct S_v1;
struct XItemHandler_Helicopter;
struct cRacingManager;
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
};
struct cRacingManager {
    S_v1 *IsHelicopterInList(XItemHandler_Helicopter *);
    char pad_0[0x8];
    unsigned long m_8;
};
S_v1 *cRacingManager::IsHelicopterInList(XItemHandler_Helicopter *a1) {
    S_v1 *v1;
    unsigned long v2;
    v1 = (S_v1 *)m_8;
    if (v1) {
        do {
            v2 = v1->m_4;
            if ((long)v1->m_8 == (long)a1) {
                return v1;
            }
            v1 = (S_v1 *)v2;
        } while (v1);
    }
    return 0;
}
