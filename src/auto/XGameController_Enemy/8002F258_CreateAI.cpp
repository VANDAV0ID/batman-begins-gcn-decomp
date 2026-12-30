// @match CreateAI__21XGameController_EnemyUl
// 0x8002F258, 576 bytes: XGameController_Enemy::CreateAI(unsigned long)
struct S_v1;
struct S_v4;
struct XEnemyAIBat;
struct XEnemyAIGeneric;
struct XEnemyAIGun;
struct XEnemyAIKnife;
struct XEnemyAI_Berserker;
struct XEnemyAI_Crane;
struct XEnemyAI_NPC;
struct XEnemyAI_Ninja;
struct XEnemyAI_Thomas;
struct XGameController_Enemy;
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
struct S_v1_base {
    char pad_0[0x5A0];
    virtual void vf_008(void);
    virtual void vf_00C(long);
};
struct S_v1 : S_v1_base {
};
struct S_v4_base {
    char pad_0[0x5A0];
    virtual void vf_008(void);
    virtual ~S_v4_base(void);
};
struct S_v4 : S_v4_base {
};
struct XEnemyAIBat {
    XEnemyAIBat(XGameController_Enemy *);
    long m_0[398];
};
struct XEnemyAIGeneric {
    XEnemyAIGeneric(XGameController_Enemy *);
    long m_0[378];
};
struct XEnemyAIGun {
    XEnemyAIGun(XGameController_Enemy *);
    long m_0[408];
};
struct XEnemyAIKnife {
    XEnemyAIKnife(XGameController_Enemy *);
    long m_0[398];
};
struct XEnemyAI_Berserker {
    XEnemyAI_Berserker(XGameController_Enemy *);
    long m_0[378];
};
struct XEnemyAI_Crane {
    XEnemyAI_Crane(XGameController_Enemy *);
    long m_0[378];
};
struct XEnemyAI_NPC {
    XEnemyAI_NPC(XGameController_Enemy *);
    long m_0[378];
};
struct XEnemyAI_Ninja {
    XEnemyAI_Ninja(XGameController_Enemy *);
    long m_0[398];
};
struct XEnemyAI_Thomas {
    XEnemyAI_Thomas(XGameController_Enemy *);
    long m_0[378];
};
struct XGameController_Enemy {
    long CreateAI(unsigned long);
    char pad_0[0x10C];
    XEnemyAIGeneric *m_10C;
};
long XGameController_Enemy::CreateAI(unsigned long a1) {
    long ret;
    S_v1 *v1;
    XEnemyAIGeneric *v2;
    XEnemyAIGeneric *v3;
    S_v4 *v4;
    v1 = (S_v1 *)m_10C;
    if (v1) {
        v1->vf_00C(3);
        m_10C = 0;
    }
    if (a1 != 0x51000005) {
        if (a1 <= 0x51000005) {
            if (a1 == 0x51000002) {
                goto L22;
            }
            if (a1 <= 0x51000002) {
                if (a1 == 0x51000001) {
                    goto L21;
                }
                goto L32;
            }
            if (a1 == 0x51000003) {
                goto L20;
            }
            if (a1 == 0x51000004) {
                goto L25;
            }
            goto L32;
        }
        if (a1 == 0x51000008) {
            goto L23;
        }
        if (a1 <= 0x51000008) {
            if (a1 == 0x51000006) {
                goto L19;
            }
            if (a1 == 0x51000007) {
                goto L26;
            }
            goto L32;
        }
        if (a1 == 0x51000009) {
            goto L27;
        }
        if (a1 == 0x5100000A) {
            goto L28;
        }
        goto L32;
L19:;
        return 1;
L20:;
        v2 = new XEnemyAIGeneric(this);
        goto L29;
L21:;
        v2 = (XEnemyAIGeneric *)new XEnemyAIGun(this);
        goto L29;
L22:;
        v2 = (XEnemyAIGeneric *)new XEnemyAIBat(this);
        goto L29;
L23:;
        v2 = (XEnemyAIGeneric *)new XEnemyAIKnife(this);
        goto L29;
    }
    v2 = (XEnemyAIGeneric *)new XEnemyAI_NPC(this);
    goto L29;
L25:;
    v2 = (XEnemyAIGeneric *)new XEnemyAI_Berserker(this);
    goto L29;
L26:;
    v2 = (XEnemyAIGeneric *)new XEnemyAI_Ninja(this);
    goto L29;
L27:;
    v2 = (XEnemyAIGeneric *)new XEnemyAI_Crane(this);
    goto L29;
L28:;
    v2 = (XEnemyAIGeneric *)new XEnemyAI_Thomas(this);
L29:;
    v3 = v2;
    v4 = (S_v4 *)m_10C;
    delete v4;
    m_10C = v3;
    goto L33;
L32:;
    return 0;
L33:;
    ret = 1;
    if (m_10C == 0) {
        ret = 0;
    }
    return ret;
}
