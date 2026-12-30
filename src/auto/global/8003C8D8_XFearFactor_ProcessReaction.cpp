// @match XFearFactor_ProcessReaction__FP5XItemP9XReactionPv
// 0x8003C8D8, 580 bytes: XFearFactor_ProcessReaction(XItem *, XReaction *, void *)
struct S_v13;
struct XEnemyHelper;
struct XFearFactor;
struct XItem;
struct XReaction;
struct XReactionManager;
struct XReaction_HitZoneCollision;
struct XReaction_Vision_Blind;
struct XReaction_Vision_SeenTarget;
struct S_v13 {
    char pad_0[0x8];
    unsigned long m_8;
};
struct XEnemyHelper {
    static long GetAI(XItem *);
};
struct XFearFactor {
    void ProcessHitZoneReaction(XReaction_HitZoneCollision *);
    void ProcessTriggerReaction(XItem *, long);
    void ProcessEnemyDeathReaction(XItem *, unsigned long);
    void ProcessPlayerDeathReaction(XItem *);
    void ProcessTargetEnteredFOV(XReaction_Vision_SeenTarget *, XItem *);
    void ProcessBlind(XReaction_Vision_Blind *, XItem *);
    void ProcessStunned(XReaction *, XItem *, unsigned long);
};
struct XReaction {
    unsigned long m_0;
    char pad_4[0x10];
    unsigned long m_14;
    char pad_18[0x28];
    unsigned long m_40;
    unsigned long m_44;
};
struct XReactionManager {
    long ConvertIDToItem(unsigned long);
};
extern "C" char gReactionManager[];
void XFearFactor_ProcessReaction(XItem *a1, XReaction *a2, void *a3) {
    unsigned long v1;
    unsigned long v2;
    long v3;
    long v4;
    long v5;
    XItem *v6;
    long v7;
    XItem *v8;
    long v9;
    long v10;
    long v11;
    XItem *v12;
    S_v13 *v13;
    if (a2 == 0) {
        return;
    }
    v1 = a2->m_14;
    v2 = v1 & 0xFFFF0000;
    if (v2 != 0x60040000) {
        if (v2 <= 0x60040000) {
            if (v2 == 0x60000000) {
                goto L9;
            }
            if (v2 == 0x60030000) {
                goto L12;
            }
            return;
        }
        if (v2 == 0x60050000) {
            goto L29;
        }
        if (v2 == 0x60060000) {
            goto L22;
        }
        return;
L9:;
        if (v1 != 0x60000001) {
            return;
        }
        v3 = XEnemyHelper::GetAI(a1);
        if (v3 == 0) {
            return;
        }
        ((XFearFactor *)(v3 + 1280))->ProcessHitZoneReaction((XReaction_HitZoneCollision *)a2);
        return;
L12:;
        v4 = XEnemyHelper::GetAI(a1);
        if (v4 == 0) {
            return;
        }
        ((XFearFactor *)(v4 + 1280))->ProcessTriggerReaction((XItem *)((XReactionManager *)gReactionManager)->ConvertIDToItem(a2->m_44), a2->m_40);
        return;
    }
    if (v1 != 0x60040001) {
        if (v1 != 0x60040002) {
            return;
        }
        v5 = XEnemyHelper::GetAI(a1);
        v6 = (XItem *)((XReactionManager *)gReactionManager)->ConvertIDToItem(a2->m_0);
        if (v5 == 0) {
            return;
        }
        if (v6 == 0) {
            return;
        }
        ((XFearFactor *)(v5 + 1280))->ProcessEnemyDeathReaction(v6, a2->m_40);
        return;
    }
    v7 = XEnemyHelper::GetAI(a1);
    v8 = (XItem *)((XReactionManager *)gReactionManager)->ConvertIDToItem(a2->m_0);
    if (v7 == 0) {
        return;
    }
    if (v8 == 0) {
        return;
    }
    ((XFearFactor *)(v7 + 1280))->ProcessPlayerDeathReaction(v8);
    return;
L22:;
    if (v1 != 0x60060001) {
        if (v1 == 0x60060002) {
            goto L27;
        }
        return;
    }
    v9 = XEnemyHelper::GetAI(a1);
    if (v9 == 0) {
        return;
    }
    ((XFearFactor *)(v9 + 1280))->ProcessTargetEnteredFOV((XReaction_Vision_SeenTarget *)a2, a1);
    return;
L27:;
    v10 = XEnemyHelper::GetAI(a1);
    if (v10 == 0) {
        return;
    }
    ((XFearFactor *)(v10 + 1280))->ProcessBlind((XReaction_Vision_Blind *)a2, a1);
    return;
L29:;
    if (v1 != 0x60050003) {
        return;
    }
    v11 = XEnemyHelper::GetAI(a1);
    v12 = (XItem *)((XReactionManager *)gReactionManager)->ConvertIDToItem(a2->m_0);
    if (v11 == 0) {
        return;
    }
    if (v12 == 0) {
        return;
    }
    v13 = (S_v13 *)(v11 + 1280);
    ((XFearFactor *)v13)->ProcessStunned(a2, v12, v13->m_8);
}
