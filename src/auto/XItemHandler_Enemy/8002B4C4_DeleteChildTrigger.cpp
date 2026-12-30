// @match DeleteChildTrigger__18XItemHandler_Enemy
// 0x8002B4C4, 176 bytes: XItemHandler_Enemy::DeleteChildTrigger(void)
struct EXDList;
struct EXDListItem;
struct S_o0_B0;
struct S_o1_A8;
struct S_v4;
struct XItemHandler_Enemy;
template <class T> inline T *Sub(char *p, long n) { return (T *)(p + n); }
struct EXDList {
    void Remove(EXDListItem *);
    void AddTail(EXDListItem *);
    long IsMember(EXDListItem *) const;
};
struct EXDListItem {
    char pad_0[0x104];
    unsigned long m_104;
};
struct S_v4 {
    char pad_0[0xC];
    unsigned short m_C;
};
struct XItemHandler_Enemy {
    void DeleteChildTrigger(void);
    char pad_0[0x580];
    EXDListItem *m_580;
};
extern "C" char gTheItemEnv[];
void XItemHandler_Enemy::DeleteChildTrigger(void) {
    EXDListItem *v1;
    EXDList *v2;
    EXDList *v3;
    S_v4 *v4;
    v1 = m_580;
    if (v1 == 0) {
        return;
    }
    v2 = (EXDList *)Sub<S_o0_B0>((char *)gTheItemEnv, 176);
    if (v2->IsMember(v1)) {
        v2->Remove(m_580);
    }
    v3 = (EXDList *)Sub<S_o1_A8>((char *)gTheItemEnv, 168);
    if (v3->IsMember(m_580) == 0) {
        v3->AddTail(m_580);
    }
    v4 = (S_v4 *)m_580->m_104;
    if (v4) {
        v4->m_C |= 16;
        m_580->m_104 = 0;
    }
    m_580 = 0;
}
