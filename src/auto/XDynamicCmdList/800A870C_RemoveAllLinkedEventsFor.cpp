// @match RemoveAllLinkedEventsFor__15XDynamicCmdListP15XDynamicCmdBase
// 0x800A870C, 156 bytes: XDynamicCmdList::RemoveAllLinkedEventsFor(XDynamicCmdBase *)
struct S_o0_14;
struct S_v4;
struct XDynamicCmdBase;
struct XDynamicCmdList;
struct XLinkedEvent;
template <class T0, class T1> struct EXArray;
template <class T> inline T *Obj(T *p) { return p; }
template <> struct EXArray<XLinkedEvent *, XLinkedEvent *> {
    void RemoveAt(int, int);
};
struct S_o0_14 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct S_v4 {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
};
struct XDynamicCmdList {
    void RemoveAllLinkedEventsFor(XDynamicCmdBase *);
};
void EXFree(void *);
void XDynamicCmdList::RemoveAllLinkedEventsFor(XDynamicCmdBase *a1) {
    long v1;
    long v2;
    long v3;
    S_v4 *v4;
    v1 = 0;
    if (v1 >= (long)Obj((S_o0_14 *)((char *)this + 20))->m_8) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = (S_v4 *)*(unsigned long *)(Obj((S_o0_14 *)((char *)this + 20))->m_C + v3);
        if ((long)v4->m_4 == (long)a1 || (long)v4->m_8 == (long)a1) {
            EXFree((void *)v4);
            *(unsigned long *)(Obj((S_o0_14 *)((char *)this + 20))->m_C + v3) = v2;
            ((EXArray<XLinkedEvent *, XLinkedEvent *> *)Obj((S_o0_14 *)((char *)this + 20)))->RemoveAt(v1, 1);
        } else {
            v3 = v3 + 4;
            v1 = v1 + 1;
        }
    } while (v1 < (long)Obj((S_o0_14 *)((char *)this + 20))->m_8);
}
