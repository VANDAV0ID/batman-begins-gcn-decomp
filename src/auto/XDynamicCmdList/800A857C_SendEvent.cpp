// @match SendEvent__15XDynamicCmdListQ29nsDynamic7eEventsP15XDynamicCmdBaseP14XEventDataBase
// 0x800A857C, 152 bytes: XDynamicCmdList::SendEvent(nsDynamic::eEvents, XDynamicCmdBase *, XEventDataBase *)
struct S_o0_14;
struct S_v3;
struct XDynamicCmdBase;
struct XDynamicCmdList;
struct XEventDataBase;
struct nsDynamic;
template <class T> inline T *Obj(T *p) { return p; }
template <class T> inline T &At(T *p, long i) { return p[i]; }
struct nsDynamic {
    enum eEvents { eEvents_0 };
};
struct S_o0_14 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long *m_C;
};
struct S_v3 {
    unsigned long m_0;
    unsigned long m_4;
    XDynamicCmdBase *m_8;
};
struct XDynamicCmdBase {
    void SendEvent(nsDynamic::eEvents, XDynamicCmdBase *, XEventDataBase *);
};
struct XDynamicCmdList {
    long SendEvent(nsDynamic::eEvents, XDynamicCmdBase *, XEventDataBase *);
};
long XDynamicCmdList::SendEvent(nsDynamic::eEvents a1, XDynamicCmdBase *a2, XEventDataBase *a3) {
    long v1;
    S_v3 *v3;
    v1 = 0;
    while (v1 < (long)Obj((S_o0_14 *)((char *)this + 20))->m_8) {
        v3 = (S_v3 *)At(Obj((S_o0_14 *)((char *)this + 20))->m_C, v1);
        if ((long)v3->m_4 == (long)a2 && v3->m_0 == a1) {
            v3->m_8->SendEvent((nsDynamic::eEvents)a1, a2, a3);
        }
        v1 = v1 + 1;
    }
    return 0;
}
