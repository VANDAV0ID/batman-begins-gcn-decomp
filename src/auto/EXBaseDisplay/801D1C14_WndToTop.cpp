// @match WndToTop__13EXBaseDisplayP5EXWnd
// 0x801D1C14, 320 bytes: EXBaseDisplay::WndToTop(EXWnd *)
struct EXBaseDisplay;
struct EXDList;
struct EXDListItem;
struct EXWnd;
struct S_o0_18;
struct S_v1;
template <class T> inline T *Obj(T *p) { return p; }
struct EXBaseDisplay {
    void WndToTop(EXWnd *);
};
struct EXDList {
    void Remove(EXDListItem *);
    void AddHead(EXDListItem *);
    void AddTail(EXDListItem *);
};
struct EXDListItem {
    void Add(EXDListItem *);
};
struct EXWnd {
    char pad_0[0x8];
    unsigned long m_8;
    char pad_C[0x60];
    unsigned long m_6C;
};
struct S_o0_18 {
    char pad_0[0x4];
    unsigned long m_4;
};
struct S_v1 {
    unsigned long m_0;
    char pad_4[0x68];
    unsigned long m_6C;
};
void EXBaseDisplay::WndToTop(EXWnd *a1) {
    S_v1 *v1;
    unsigned long v2;
    if ((a1->m_6C & 8192)) {
        return;
    }
    if (a1->m_8) {
        return;
    }
    v1 = (S_v1 *)Obj((S_o0_18 *)((char *)this + 24))->m_4;
    if (v1 != 0 && (char *)v1 == (char *)a1) {
        return;
    }
    ((EXDList *)Obj((S_o0_18 *)((char *)this + 24)))->Remove((EXDListItem *)a1);
    v2 = a1->m_6C;
    if ((long)v2 >= 0) {
        if ((v2 & 4096)) {
            if (v1) {
                goto L9;
                do {
                    v1 = (S_v1 *)v1->m_0;
                    if (v1 == 0) {
                        break;
                    }
L9:;
                } while ((long)v1->m_6C < 0);
            }
            if ((long)v1 == (long)Obj((S_o0_18 *)((char *)this + 24))->m_4) {
                goto L20;
            }
            ((EXDListItem *)v1)->Add((EXDListItem *)a1);
            return;
        }
        if (v1) {
            while ((v1->m_6C & 0x80001000)) {
                v1 = (S_v1 *)v1->m_0;
                if (v1 == 0) {
                    goto L18;
                }
            }
            if (v1) {
                goto L19;
            }
        }
L18:;
        ((EXDList *)Obj((S_o0_18 *)((char *)this + 24)))->AddHead((EXDListItem *)a1);
        return;
L19:;
        if ((long)v1 != (long)Obj((S_o0_18 *)((char *)this + 24))->m_4) {
            goto L21;
        }
    }
L20:;
    ((EXDList *)Obj((S_o0_18 *)((char *)this + 24)))->AddTail((EXDListItem *)a1);
    return;
L21:;
    ((EXDListItem *)v1)->Add((EXDListItem *)a1);
}
