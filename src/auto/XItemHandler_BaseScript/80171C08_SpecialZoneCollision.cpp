// @match SpecialZoneCollision__23XItemHandler_BaseScriptR30XReaction_SpecialZoneCollision
// 0x80171C08, 236 bytes: XItemHandler_BaseScript::SpecialZoneCollision(XReaction_SpecialZoneCollision &)
struct S_XItemHandler_BaseScript_0;
struct S_v1;
struct S_v3;
struct S_v5;
struct XItemHandler_BaseScript;
struct XItemHandler_Player;
struct XReaction_SpecialZoneCollision;
inline signed char IsSet(unsigned long v, unsigned long f) { return (v & f) != 0; }
struct S_XItemHandler_BaseScript_0 {
    char pad_0[0x154];
    unsigned long m_154;
};
struct S_v1_base {
    char pad_0[0x4];
    virtual long vf_008(void);
};
struct S_v1 : S_v1_base {
};
struct S_v3 {
    unsigned long m_0;
};
struct S_v5 {
    char pad_0[0x64];
    unsigned long m_64;
    unsigned long m_68;
};
struct XItemHandler_BaseScript {
    long SpecialZoneCollision(XReaction_SpecialZoneCollision &);
    S_XItemHandler_BaseScript_0 *m_0;
    char pad_4[0x3E8];
    unsigned long m_3EC;
};
struct XItemHandler_Player {
    static char classXItemHandler_Player[];
};
struct XReaction_SpecialZoneCollision {
    char pad_0[0x44];
    unsigned long m_44;
};
extern "C" char theApp[];
long XItemHandler_BaseScript::SpecialZoneCollision(XReaction_SpecialZoneCollision &a1) {
    S_v1 *v1;
    char *v2;
    S_v3 *v3;
    long v4;
    S_v5 *v5;
    signed char v7;
    v1 = (S_v1 *)a1.m_44;
    if (v1) {
        v2 = XItemHandler_Player::classXItemHandler_Player;
        v3 = (S_v3 *)v1->vf_008();
        do {
            if ((char *)v3 == (char *)v2) {
                v4 = 1;
                goto L6;
            }
            v3 = (S_v3 *)v3->m_0;
        } while (v3);
        v4 = 0;
L6:;
        if (v4) {
            v5 = (S_v5 *)m_0->m_154;
            if (v5) {
                if (IsSet(v5->m_64, 8)) {
                    v7 = IsSet(m_3EC, 4);
                    if (v7 == 0 || (*(unsigned long *)(theApp + 332) & 7) == 0) {
                        v5->m_68 |= 4;
                    }
                }
            }
            m_3EC |= 2;
        }
    }
    return 0;
}
