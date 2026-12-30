// @match EXAllocSetOwner__FPvT0
// 0x802411DC, 20 bytes: EXAllocSetOwner(void *, void *)
void EXAllocSetOwner(void *a1, void *a2) {
    *(unsigned long *)((char *)a1 + -32) = (long)a2;
    if (a2 == 0) {
        return;
    }
    *(unsigned long *)(char *)a2 = (long)a1;
}
