// @match UpdateFlushStack__15EXItemCtrlStack
class EXDListItem { public: EXDListItem *m_Prev, *m_Next; };
class EXDList { public: EXDListItem *m_Head, *m_Tail; unsigned short m_Count; unsigned char m_Max; void Remove(EXDListItem* p); };
class EXItemCtrl : public EXDListItem { public: char pad0[0x1c-8]; unsigned long m_Flags; char pad1[0x2c-0x20]; float* m_Frac; char pad2[0x3c-0x30]; virtual void v0(void); virtual ~EXItemCtrl(void); };
class EXItemCtrlStack : public EXDList { public: void UpdateFlushStack(void); };
void EXItemCtrlStack::UpdateFlushStack(void) {
    signed char flush = 0;
    unsigned long n = 0;
    EXItemCtrl* p = (EXItemCtrl*)m_Head;
    while (p) {
        EXItemCtrl* next = (EXItemCtrl*)p->m_Next;
        if (n >= m_Max) flush = 1;
        if ((p->m_Flags & 0x40000) || flush) { Remove(p); delete p; }
        else { if (*p->m_Frac >= 1.0f) flush = 1; n++; }
        p = next;
    }
}
