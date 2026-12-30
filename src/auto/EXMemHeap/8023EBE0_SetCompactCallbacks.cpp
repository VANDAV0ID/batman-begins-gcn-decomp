// @match SetCompactCallbacks__9EXMemHeapPFUl_vT1
// 0x8023EBE0, 12 bytes: EXMemHeap::SetCompactCallbacks(void (*)(unsigned long), void (*)(unsigned long))
struct EXMemHeap;
struct EXMemHeap {
    static void SetCompactCallbacks(void (*)(unsigned long), void (*)(unsigned long));
    static unsigned long m_PreCompactCallback;
    static unsigned long m_PostCompactCallback;
};
void EXMemHeap::SetCompactCallbacks(void (*a1)(unsigned long), void (*a2)(unsigned long)) {
    EXMemHeap::m_PreCompactCallback = (long)a1;
    EXMemHeap::m_PostCompactCallback = (long)a2;
}
