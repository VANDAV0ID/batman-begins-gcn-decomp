// @match GC_File_Get_Size__FPc
// 0x802AD574, 80 bytes: GC_File_Get_Size(char *)
struct gc_dvd_stream;
long GC_FOpen(char *, unsigned long);
long GC_FSize(gc_dvd_stream *);
void GC_FClose(gc_dvd_stream *);
long GC_File_Get_Size(char *a1) {
    long v1;
    gc_dvd_stream *v2;
    v1 = -1;
    v2 = (gc_dvd_stream *)GC_FOpen(a1, 0);
    if (v2) {
        v1 = GC_FSize(v2);
        GC_FClose(v2);
    }
    return v1;
}
