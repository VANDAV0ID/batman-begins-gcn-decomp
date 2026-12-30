// @match _free__FPv
// 0x8029E638, 32 bytes: _free(void *)
void EXFree(void *);
void _free(void *a1) {
    EXFree(a1);
}
