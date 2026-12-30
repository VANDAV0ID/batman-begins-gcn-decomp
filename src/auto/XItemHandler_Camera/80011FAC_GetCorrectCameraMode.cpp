// @match GetCorrectCameraMode__19XItemHandler_Camera
// 0x80011FAC, 160 bytes: XItemHandler_Camera::GetCorrectCameraMode(void)
struct S_gpCameraItem;
struct S_gpCameraItem_14C;
struct S_v1;
struct S_v2;
struct S_v3;
struct S_v3_14C;
struct XItemHandler_Camera;
struct S_gpCameraItem {
    char pad_0[0x14C];
    S_gpCameraItem_14C *m_14C;
};
struct S_gpCameraItem_14C {
    char pad_0[0x932];
    unsigned char m_932;
};
struct S_v1 {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct S_v2 {
    char pad_0[0x3E8];
    unsigned char m_3E8;
};
struct S_v3 {
    char pad_0[0x14C];
    S_v3_14C *m_14C;
};
struct S_v3_14C {
    char pad_0[0xB18];
    unsigned long m_B18;
};
struct XItemHandler_Camera {
    long GetCorrectCameraMode(void);
};
extern "C" unsigned long gpRacingItem;
extern "C" unsigned long gpPlayerItem;
extern "C" S_gpCameraItem *gpCameraItem;
long XItemHandler_Camera::GetCorrectCameraMode(void) {
    S_v1 *v1;
    S_v2 *v2;
    S_v3 *v3;
    unsigned long v4;
    unsigned long v5;
    v1 = (S_v1 *)gpRacingItem;
    if (v1) {
        v2 = (S_v2 *)v1->m_14C;
        if (v2 != 0 && v2->m_3E8 != 0) {
            if (gpCameraItem->m_14C->m_932 == 2) {
                return 9;
            }
            return 4;
        }
    }
    v3 = (S_v3 *)gpPlayerItem;
    if (v3) {
        v4 = v3->m_14C->m_B18;
        v5 = v4;
        if ((v4 & 64)) {
            return 24;
        }
        if ((v4 & 768)) {
            return 16;
        }
        if ((v4 & 128)) {
            return 18;
        }
        if ((v5 & 32)) {
            return 21;
        }
    }
    return 0;
}
