// @match TxP_Get_Buf_Size__FUl
// 0x802CB8AC, 8 bytes: TxP_Get_Buf_Size(unsigned long)
long TxP_Get_Buf_Size(unsigned long a1) {
    return a1 * 48;
}
