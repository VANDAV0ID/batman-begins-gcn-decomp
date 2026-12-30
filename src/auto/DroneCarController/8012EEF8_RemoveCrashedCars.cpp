// @match RemoveCrashedCars__18DroneCarController
// 0x8012EEF8, 164 bytes: DroneCarController::RemoveCrashedCars(void)
struct DroneCarController;
struct EXDList;
struct EXDListItem;
struct S_gpCameraItem;
struct S_v1;
struct S_v2;
struct XItem;
struct XItemHandler_Camera;
struct DroneCarController {
    void RemoveCrashedCars(void);
    char pad_0[0x34];
    unsigned long m_34;
    char pad_38[0x14];
    unsigned long m_4C;
};
struct EXDList {
    void Remove(EXDListItem *);
};
struct S_gpCameraItem {
    char pad_0[0x14C];
    XItemHandler_Camera *m_14C;
};
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
};
struct S_v2 {
    XItem *m_0;
    char pad_4[0x4CC];
    unsigned long m_4D0;
    char pad_4D4[0xBC];
    float m_590;
};
struct XItemHandler_Camera {
    void RemoveCrashItem(XItem *);
};
void EXFree(void *);
extern "C" S_gpCameraItem *gpCameraItem;
void DroneCarController::RemoveCrashedCars(void) {
    S_v1 *v1;
    S_v2 *v2;
    unsigned long v3;
    unsigned long v4;
    v1 = (S_v1 *)m_4C;
    while (v1) {
        v2 = (S_v2 *)v1->m_8;
        v3 = v1->m_4;
        if (v2->m_4D0 == 2) {
            v2->m_590 = 2.0f;
            ((EXDList *)((char *)this + 76))->Remove((EXDListItem *)v1);
            EXFree((void *)v1);
            v4 = m_34 + -1;
            m_34 = v4;
            if ((long)v4 < 0) {
                m_34 = 0;
            }
            gpCameraItem->m_14C->RemoveCrashItem(v2->m_0);
        }
        v1 = (S_v1 *)v3;
    }
}
