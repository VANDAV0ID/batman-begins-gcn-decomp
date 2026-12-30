// @match EnableParticleSystems__C21EXItemAnimator_EntitySc
// 0x8021DC4C, 88 bytes: EXItemAnimator_Entity::EnableParticleSystems(signed char) const
struct EXEffectsSysTag;
struct EXItemAnimator;
struct EXItemAnimator_Entity;
struct EXParticleSys;
struct EXParticleSysMgr;
struct EXRuntimeClass;
struct S_v2;
struct EXEffectsSysTag {
    long FindSystem(EXRuntimeClass *) const;
};
struct EXItemAnimator_Entity {
    void EnableParticleSystems(signed char) const;
};
struct EXParticleSys {
    static char classEXParticleSys[];
};
struct EXParticleSysMgr {
    long ParticleSys(EXItemAnimator *) const;
};
struct S_v2 {
    char pad_0[0x1E0];
    unsigned char m_1E0;
};
void EXItemAnimator_Entity::EnableParticleSystems(signed char a1) const {
    EXParticleSysMgr *v1;
    S_v2 *v2;
    v1 = (EXParticleSysMgr *)((EXEffectsSysTag *)((char *)this + 312))->FindSystem((EXRuntimeClass *)EXParticleSys::classEXParticleSys);
    if (v1 == 0) {
        return;
    }
    v2 = (S_v2 *)v1->ParticleSys((EXItemAnimator *)this);
    if (v2 == 0) {
        return;
    }
    v2->m_1E0 = a1;
}
