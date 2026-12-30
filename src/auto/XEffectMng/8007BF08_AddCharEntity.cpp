// @match AddCharEntity__10XEffectMngUs
// 0x8007BF08, 96 bytes: XEffectMng::AddCharEntity(unsigned short)
struct S_v1;
struct XEffectEntity;
struct XEffectMng;
struct S_v1 {
    char pad_0[0x2C];
    short m_2C;
};
struct XEffectMng {
    S_v1 *AddCharEntity(unsigned short);
    long GetCharEntity(void);
    long AddEntity(XEffectEntity *);
};
S_v1 *XEffectMng::AddCharEntity(unsigned short a1) {
    S_v1 *v1;
    v1 = (S_v1 *)GetCharEntity();
    if (v1 == 0) {
        return 0;
    }
    if (AddEntity((XEffectEntity *)v1) == 0) {
        return 0;
    }
    v1->m_2C = a1;
    return v1;
}
