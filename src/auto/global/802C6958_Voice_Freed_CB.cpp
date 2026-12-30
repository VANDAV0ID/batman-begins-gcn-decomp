// @match Voice_Freed_CB__FPv
// 0x802C6958, 68 bytes: Voice_Freed_CB(void *)
struct S_v1;
struct S_v1 {
    unsigned long m_0;
    char pad_4[0xC];
    unsigned char m_10;
};
extern "C" void MIXReleaseChannel(long);
void Voice_Freed_CB(void *a1) {
    S_v1 *v1;
    v1 = (S_v1 *)*(unsigned long *)((char *)a1 + 20);
    if (v1->m_10) {
        MIXReleaseChannel(v1->m_0);
    }
    v1->m_0 = 0;
}
