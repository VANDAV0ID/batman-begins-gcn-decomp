// @match GXP_Get_EType__FR10gxp_entity
// 0x802B584C, 24 bytes: GXP_Get_EType(gxp_entity &)
struct gxp_entity;
struct gxp_entity {
    char pad_0[0x2C];
    unsigned long m_2C;
};
extern "C" char lbl_80353BEC[];
long GXP_Get_EType(gxp_entity &a1) {
    return (long)((a1.m_2C << 3) + lbl_80353BEC);
}
