// @match GC_DOF_Get_Buffer_Size__Fb
// 0x802AAD44, 24 bytes: GC_DOF_Get_Buffer_Size(bool)
long GC_DOF_Get_Buffer_Size(bool a1) {
    if (a1 == 0) {
        return 21504;
    }
    return 0x4B800;
}
