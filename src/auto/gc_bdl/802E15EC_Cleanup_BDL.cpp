// @match Cleanup_BDL__6gc_bdlPv
// 0x802E15EC, 56 bytes: gc_bdl::Cleanup_BDL(void *)
struct gc_bdl;
struct gc_bdl {
    void Cleanup_BDL(void *);
};
void EXAllocSetCacheDel(void *, unsigned short, unsigned short, void **);
void gc_bdl::Cleanup_BDL(void *a1) {
    unsigned long v1;
    v1 = *(unsigned long *)((char *)a1 + 120);
    if (v1 == 0) {
        return;
    }
    EXAllocSetCacheDel((void *)v1, 1, 0, 0);
}
