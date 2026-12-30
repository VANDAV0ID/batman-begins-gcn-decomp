// @match IsCarInList__14cRacingManagerP21XItemHandler_DroneCar
// 0x80124824, 44 bytes: cRacingManager::IsCarInList(XItemHandler_DroneCar *)
struct S_v1;
struct XItemHandler_DroneCar;
struct cRacingManager;
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
};
struct cRacingManager {
    S_v1 *IsCarInList(XItemHandler_DroneCar *);
    unsigned long m_0;
};
S_v1 *cRacingManager::IsCarInList(XItemHandler_DroneCar *a1) {
    S_v1 *v1;
    unsigned long v2;
    v1 = (S_v1 *)m_0;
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
