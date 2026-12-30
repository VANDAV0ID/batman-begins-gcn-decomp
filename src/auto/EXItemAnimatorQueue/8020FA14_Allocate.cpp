// @match Allocate__19EXItemAnimatorQueueUlP14EXItemAnimator
// 0x8020FA14, 288 bytes: EXItemAnimatorQueue::Allocate(unsigned long, EXItemAnimator *)
struct EXItemAnimator;
struct EXItemAnimatorQueue;
struct EXItemAnimator_Anim;
struct EXItemAnimator_DynLight;
struct EXItemAnimator_Entity;
struct EXItemAnimator_ForceFeedback;
struct EXItemAnimator_Particle;
struct EXItemAnimator_Script;
struct EXItemAnimator_Sound;
enum _EXItemAnimatorAllocator { _EXItemAnimatorAllocator_0 };
template <class T0> struct EXAllocator;
inline void *operator new(unsigned int, void *p) { return p; }
template <> struct EXAllocator<_EXItemAnimatorAllocator> {
    long Get(void);
    long m_0[4];
};
struct EXItemAnimator {
    EXItemAnimator(void);
    char pad_0[0x108];
    unsigned char m_108;
};
struct EXItemAnimatorQueue {
    static EXItemAnimator *Allocate(unsigned long, EXItemAnimator *);
};
struct EXItemAnimator_Anim {
    EXItemAnimator_Anim(void);
};
struct EXItemAnimator_DynLight {
    EXItemAnimator_DynLight(void);
};
struct EXItemAnimator_Entity {
    EXItemAnimator_Entity(void);
};
struct EXItemAnimator_ForceFeedback {
    EXItemAnimator_ForceFeedback(void) {}
    char pad_0[0x18];
    virtual void vf_008(void);
};
struct EXItemAnimator_Particle {
    EXItemAnimator_Particle(void);
};
struct EXItemAnimator_Script {
    EXItemAnimator_Script(void);
};
struct EXItemAnimator_Sound {
    EXItemAnimator_Sound(void);
};
extern "C" EXAllocator<_EXItemAnimatorAllocator> AnimatorAllocatorQueue;
extern "C" void *__14EXItemAnimator(void *);
extern "C" void *__19EXItemAnimator_Anim(void *);
extern "C" void *__20EXItemAnimator_Sound(void *);
extern "C" void *__21EXItemAnimator_Entity(void *);
extern "C" void *__21EXItemAnimator_Script(void *);
extern "C" void *__23EXItemAnimator_DynLight(void *);
extern "C" void *__23EXItemAnimator_Particle(void *);
EXItemAnimator *EXItemAnimatorQueue::Allocate(unsigned long a1, EXItemAnimator *a2) {
    EXItemAnimator *v1;
    unsigned long v2;
    v1 = a2;
    if (v1 == 0) {
        v1 = (EXItemAnimator *)AnimatorAllocatorQueue.Get();
    }
    v2 = (a1 >> 24) & 127;
    if (v2 != 17) {
        if (v2 <= 17) {
            if (v2 == 3) {
                goto L18;
            }
            if (v2 <= 3) {
                if (v2 == 2) {
                    goto L19;
                }
                goto L24;
            }
            if (v2 == 4) {
                goto L17;
            }
            goto L24;
        }
        if (v2 == 26) {
            goto L21;
        }
        if (v2 <= 26) {
            if (v2 == 19) {
                goto L22;
            }
            goto L24;
        }
        if (v2 == 27) {
            goto L21;
        }
        if (v2 == 36) {
            goto L23;
        }
        goto L24;
L17:;
        __21EXItemAnimator_Script(v1);
        goto L25;
L18:;
        __19EXItemAnimator_Anim(v1);
        goto L25;
L19:;
        __21EXItemAnimator_Entity(v1);
        goto L25;
    }
    __23EXItemAnimator_Particle(v1);
    goto L25;
L21:;
    __20EXItemAnimator_Sound(v1);
    goto L25;
L22:;
    __23EXItemAnimator_DynLight(v1);
    goto L25;
L23:;
    __14EXItemAnimator(v1);
    new ((void *)v1) EXItemAnimator_ForceFeedback;
    goto L25;
L24:;
    __14EXItemAnimator(v1);
L25:;
    v1->m_108 = 1;
    return v1;
}
