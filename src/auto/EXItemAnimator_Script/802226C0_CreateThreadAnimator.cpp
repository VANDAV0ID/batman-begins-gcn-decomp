// @match CreateThreadAnimator__21EXItemAnimator_ScriptP11EXGeoScriptP14EXScriptThreadP16GEOSCRIPT_REFCMD
// 0x802226C0, 356 bytes: EXItemAnimator_Script::CreateThreadAnimator(EXGeoScript *, EXScriptThread *, GEOSCRIPT_REFCMD *)
struct EXGeoScript;
struct EXItemAnimator;
struct EXItemAnimator_Script;
struct EXScriptThread;
struct GEOSCRIPT_CMD;
struct GEOSCRIPT_COLLISION;
struct GEOSCRIPT_REFCMD;
struct GEOSCRIPT_SOUND;
struct _GEOSCRIPT_ANIM;
struct _GEOSCRIPT_GEOOBJECT;
struct _GEOSCRIPT_LIGHT;
struct EXItemAnimator_Script {
    EXItemAnimator *CreateThreadAnimator(EXGeoScript *, EXScriptThread *, GEOSCRIPT_REFCMD *);
    long CreateThreadObject(EXGeoScript *, EXScriptThread *, _GEOSCRIPT_GEOOBJECT *) const;
    long CreateThreadScript(EXGeoScript *, EXScriptThread *, _GEOSCRIPT_GEOOBJECT *);
    long CreateThreadAnim(EXGeoScript *, EXScriptThread *, _GEOSCRIPT_ANIM *);
    long CreateThreadLight(EXGeoScript *, EXScriptThread *, _GEOSCRIPT_LIGHT *) const;
    long CreateThreadSound(EXGeoScript *, EXScriptThread *, GEOSCRIPT_SOUND *) const;
    long CreateThreadTransform(EXGeoScript *, EXScriptThread *) const;
    long CreateThreadCollision(EXGeoScript *, EXScriptThread *, GEOSCRIPT_COLLISION *) const;
    void CleanItemThread(EXScriptThread *);
    void AddItemThread(EXItemAnimator *, GEOSCRIPT_CMD *);
};
struct EXScriptThread {
    char pad_0[0xC];
    signed char m_C;
};
EXItemAnimator *EXItemAnimator_Script::CreateThreadAnimator(EXGeoScript *a1, EXScriptThread *a2, GEOSCRIPT_REFCMD *a3) {
    signed char v1;
    EXItemAnimator *v2;
    long v3;
    v1 = a2->m_C;
    if (v1 != 5) {
        if (v1 <= 5) {
            if (v1 == 2) {
                goto L13;
            }
            if (v1 <= 2) {
                if (v1 == 0) {
                    goto L15;
                }
                goto L20;
            }
            if (v1 == 3) {
                goto L16;
            }
            if (v1 == 4) {
                goto L13;
            }
            goto L20;
        }
        if (v1 == 7) {
            goto L18;
        }
        v3 = 7;
        if (v1 < v3) {
            goto L17;
        }
        if (v1 == 8) {
            goto L19;
        }
        if (v1 != 9) {
            goto L20;
        }
L13:;
        v2 = (EXItemAnimator *)CreateThreadObject(a1, a2, (_GEOSCRIPT_GEOOBJECT *)((char *)a3 + 16));
        goto L21;
    }
    v2 = (EXItemAnimator *)CreateThreadScript(a1, a2, (_GEOSCRIPT_GEOOBJECT *)((char *)a3 + 16));
    goto L21;
L15:;
    v2 = (EXItemAnimator *)CreateThreadAnim(a1, a2, (_GEOSCRIPT_ANIM *)((char *)a3 + 16));
    goto L21;
L16:;
    v2 = (EXItemAnimator *)CreateThreadLight(a1, a2, (_GEOSCRIPT_LIGHT *)((char *)a3 + 16));
    goto L21;
L17:;
    v2 = (EXItemAnimator *)CreateThreadSound(a1, a2, (GEOSCRIPT_SOUND *)a3);
    goto L21;
L18:;
    v2 = (EXItemAnimator *)CreateThreadTransform(a1, a2);
    goto L21;
L19:;
    v2 = (EXItemAnimator *)CreateThreadCollision(a1, a2, (GEOSCRIPT_COLLISION *)a3);
    goto L21;
L20:;
    return 0;
L21:;
    if (v2 == 0) {
        CleanItemThread(a2);
    } else {
        AddItemThread(v2, (GEOSCRIPT_CMD *)a3);
    }
    return v2;
}
