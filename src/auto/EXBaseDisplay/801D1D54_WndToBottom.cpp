// @match WndToBottom__13EXBaseDisplayP5EXWnd
// 0x801D1D54, 216 bytes: EXBaseDisplay::WndToBottom(EXWnd *)
struct EXBaseDisplay;
struct EXDList;
struct EXDListItem;
struct EXWnd;
struct S_v1;
struct EXBaseDisplay {
    void WndToBottom(EXWnd *);
    char pad_0[0x18];
    unsigned long m_18;
};
struct EXDList {
    void Remove(EXDListItem *);
    void AddTail(EXDListItem *);
    void AddHead(EXDListItem *);
};
struct EXDListItem {
    void Insert(EXDListItem *);
};
struct EXWnd {
    char pad_0[0x8];
    unsigned long m_8;
    char pad_C[0x60];
    unsigned long m_6C;
};
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x64];
    unsigned long m_6C;
};
void EXBaseDisplay::WndToBottom(EXWnd *a1) {
    S_v1 *v1;
    EXDList *v2;
    if ((a1->m_6C & 4096)) {
        return;
    }
    if (a1->m_8) {
        return;
    }
    v1 = (S_v1 *)m_18;
    v2 = (EXDList *)((char *)this + 24);
    if (v1 != 0 && (char *)v1 == (char *)a1) {
        return;
    }
    v2->Remove((EXDListItem *)a1);
    if (v1) {
        goto L7;
        do {
            v1 = (S_v1 *)v1->m_4;
            if (v1 == 0) {
                goto L9;
            }
L7:;
        } while ((v1->m_6C & 8192));
        if (v1) {
            goto L10;
        }
    }
L9:;
    v2->AddTail((EXDListItem *)a1);
    return;
L10:;
    if ((long)v1 == (long)m_18) {
        v2->AddHead((EXDListItem *)a1);
        return;
    }
    ((EXDListItem *)v1)->Insert((EXDListItem *)a1);
}
