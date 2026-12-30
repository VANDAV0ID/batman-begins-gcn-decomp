// @match ProcessFaceArray__12XItemPhysicsR20EXCollisionScoopTemp
// 0x800BCFA8, 300 bytes: XItemPhysics::ProcessFaceArray(EXCollisionScoopTemp &)
struct EXCollisionScoopTemp;
struct S_XItemPhysics_0;
struct S_v11;
struct S_v4;
struct S_v6;
struct S_v7;
struct XEnemyHelper;
struct XItem;
struct XItemHandler_Camera;
struct XItemPhysics;
template <class T> inline T &At(T *p, long i) { return p[i]; }
struct EXCollisionScoopTemp {
    char pad_0[0x78];
    S_v4 *m_78;
    unsigned long m_7C;
};
struct S_XItemPhysics_0 {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct S_v11 {
    char pad_0[0x48];
    unsigned short m_48;
    char pad_4A[0x4];
    unsigned char m_4E;
};
struct S_v4 {
    char pad_0[0x48];
    unsigned short m_48;
    char pad_4A[0x4];
    unsigned char m_4E;
    char pad_4F[0x1];
};
struct S_v6_base {
    char pad_0[0x4];
    virtual long vf_008(void);
};
struct S_v6 : S_v6_base {
};
struct S_v7 {
    unsigned long m_0;
};
struct XEnemyHelper {
    static long GetHandler(XItem *);
};
struct XItemHandler_Camera {
    static char classXItemHandler_Camera[];
};
struct XItemPhysics {
    void ProcessFaceArray(EXCollisionScoopTemp &);
    S_XItemPhysics_0 *m_0;
};
void XItemPhysics::ProcessFaceArray(EXCollisionScoopTemp &a1) {
    XItem *v1;
    long v2;
    S_v4 *v4;
    char *v5;
    S_v6 *v6;
    S_v7 *v7;
    long v8;
    long v9;
    long v10;
    S_v11 *v11;
    v1 = (XItem *)m_0;
    if (v1 == 0) {
        return;
    }
    if (XEnemyHelper::GetHandler(v1) == 0) {
        v2 = 0;
        while ((unsigned long)v2 < a1.m_7C) {
            v4 = &At(a1.m_78, v2);
            if (v4 != 0 && (v4->m_48 & 2) != 0) {
                v4->m_4E = (v4->m_4E & 254) | 8;
            }
            v2 = v2 + 1;
        }
    }
    v5 = XItemHandler_Camera::classXItemHandler_Camera;
    v6 = (S_v6 *)m_0->m_14C;
    v7 = (S_v7 *)v6->vf_008();
    do {
        if ((char *)v7 == (char *)v5) {
            v8 = 1;
            goto L13;
        }
        v7 = (S_v7 *)v7->m_0;
    } while (v7);
    v8 = 0;
L13:;
    if (v8 == 0) {
        return;
    }
    v9 = 0;
    if ((unsigned long)v9 >= a1.m_7C) {
        return;
    }
    v10 = 0;
    do {
        v11 = (S_v11 *)((char *)a1.m_78 + v10);
        if (v11 != 0 && (v11->m_48 & 4) != 0) {
            v11->m_4E = (v11->m_4E & 254) | 8;
        }
        v9 = v9 + 1;
        v10 = v10 + 80;
    } while ((unsigned long)v9 < a1.m_7C);
}
