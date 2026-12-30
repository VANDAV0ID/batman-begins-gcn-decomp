// @match DoRayCast__16EXGeoSplitEntityR13EXRayCastTempP9EXGDiDataUl
// 0x801E4198, 336 bytes: EXGeoSplitEntity::DoRayCast(EXRayCastTemp &, EXGDiData *, unsigned long)
struct EXBoundsSphere;
struct EXGDiData;
struct EXGeoColSphere_NodeList;
struct EXGeoSplitEntity;
struct EXLineSeg;
struct EXRayCastTemp;
struct MXBoundsBox;
struct S_v3;
struct S_v5;
struct S_v8;
struct EXGeoSplitEntity {
    long DoRayCast(EXRayCastTemp &, EXGDiData *, unsigned long);
    char pad_0[0x54];
    unsigned long m_54;
    char pad_58[0x4];
    unsigned long m_5C[1];
};
struct EXRayCastTemp {
    char pad_0[0xC5];
    unsigned char m_C5;
};
struct MXBoundsBox {
    long _Intersect(MXBoundsBox &) const;
};
struct S_v3 {
    unsigned long m_0;
};
struct S_v5_base {
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual void vf_028(void);
    virtual long vf_02C(char *, long, long);
};
struct S_v5 : S_v5_base {
    char pad_4[0x40];
    unsigned long m_44;
    char pad_48[0xA];
    unsigned short m_52;
};
struct S_v8 {
    unsigned long m_0;
};
long DoRayCast_CollisionSpheres(EXGeoColSphere_NodeList *, EXBoundsSphere *, EXLineSeg &);
inline char *RelGet(const void *p) { unsigned long o = *(unsigned long *)p; return o ? (char *)p + o : 0; }
long EXGeoSplitEntity::DoRayCast(EXRayCastTemp &a1, EXGDiData *a2, unsigned long a3) {
    long v1;
    long v2;
    S_v5 *v5;
    S_v8 *v8;
    EXGeoColSphere_NodeList *v10;
    EXBoundsSphere *v11;
    long v12;
    if ((signed char)((MXBoundsBox *)((char *)&a1 + 96))->_Intersect(*(MXBoundsBox *)((char *)this + 16)) == 0) {
        return 0;
    }
    v1 = 0;
    v2 = 0;
    while ((unsigned long)v2 < m_54) {
        v5 = (S_v5 *)RelGet((char *)(S_v3 *)&m_5C[v2]);
        if ((signed char)((MXBoundsBox *)((char *)&a1 + 96))->_Intersect(*(MXBoundsBox *)((char *)v5 + 16))) {
            v8 = (S_v8 *)RelGet((char *)v5 + 68);
            if (v8) {
                v10 = (EXGeoColSphere_NodeList *)((char *)v8 + 4);
                v11 = (EXBoundsSphere *)RelGet((char *)v8);
                if (DoRayCast_CollisionSpheres(v10, v11, *(EXLineSeg *)&a1) == 0) {
                    goto L18;
                }
            }
            if (a2) {
                v12 = (long)((char *)a2 + v5->m_52 * 28);
            } else {
                v12 = 0;
            }
            v1 = v1 | v5->vf_02C((char *)&a1, v12, 1);
            if (v1 != 0 && a1.m_C5 != 0) {
                break;
            }
        }
L18:;
        v2 = v2 + 1;
    }
    return v1;
}
