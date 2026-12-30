// @match DoFootStepSound__18XItemHandler_EnemyScSc
// 0x8002C680, 180 bytes: XItemHandler_Enemy::DoFootStepSound(signed char, signed char)
struct S_v1;
struct XItemHandler;
struct XItemHandler_Enemy;
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
    char pad_C[0x1C];
    unsigned long m_28;
    unsigned long m_2C;
};
struct XItemHandler {
    void StartSound(unsigned long, long, long);
};
struct XItemHandler_Enemy {
    void DoFootStepSound(signed char, signed char);
    char pad_0[0x3E4];
    unsigned long m_3E4;
};
void XItemHandler_Enemy::DoFootStepSound(signed char a1, signed char a2) {
    S_v1 *v1;
    unsigned long v2;
    v1 = (S_v1 *)m_3E4;
    if (v1) {
        if (a2) {
            if (a1) {
                v2 = v1->m_4;
                goto L13;
            }
            v2 = v1->m_8;
            goto L13;
        }
        if (a1) {
            v2 = v1->m_28;
            goto L13;
        }
        v2 = v1->m_2C;
    } else {
        if (a2) {
            v2 = 0x1AF002ED;
            if (a1 == 0) {
                goto L13;
            }
            v2 = 0x1AF002EC;
        } else {
            v2 = 0x1AF00303;
            if (a1) {
                v2 = 0x1AF00302;
            }
        }
    }
L13:;
    if (v2 == -1) {
        return;
    }
    ((XItemHandler *)this)->StartSound(v2, 100, 0);
}
