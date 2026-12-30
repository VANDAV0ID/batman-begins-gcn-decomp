// @match Release__19EXItemAnimatorQueueP14EXItemAnimator
// 0x8020FB34, 132 bytes: EXItemAnimatorQueue::Release(EXItemAnimator *)
struct EXItemAnimator;
struct EXItemAnimatorQueue;
struct _EXItemAnimatorAllocator;
template <class T0> struct EXAllocator;
template <> struct EXAllocator<_EXItemAnimatorAllocator> {
    void Remove(_EXItemAnimatorAllocator *);
    long m_0[4];
};
struct EXItemAnimator_base {
    char pad_0[0x18];
    virtual void vf_008(long);
};
struct EXItemAnimator : EXItemAnimator_base {
    char pad_1C[0xEC];
    unsigned char m_108;
};
struct EXItemAnimatorQueue {
    static void Release(EXItemAnimator *);
};
extern "C" EXAllocator<_EXItemAnimatorAllocator> AnimatorAllocatorQueue;
void EXItemAnimatorQueue::Release(EXItemAnimator *a1) {
    if (a1->m_108) {
        a1->m_108 = 0;
        a1->vf_008(2);
        AnimatorAllocatorQueue.Remove((_EXItemAnimatorAllocator *)a1);
        return;
    }
    if (a1 == 0) {
        return;
    }
    a1->vf_008(3);
}
