// @match ValidateData__10SEnemyBark
// 0x8007A660, 120 bytes: SEnemyBark::ValidateData(void)
struct SEnemyBark;
template <class T> inline T &At(T *p, long i) { return p[i]; }
struct SEnemyBark {
    void ValidateData(void);
    unsigned long m_0;
};
void SEnemyBark::ValidateData(void) {
    long v3;
    if (m_0 == -1) {
        m_0 = 0;
    }
    v3 = 0;
    while (v3 < 3) {
        if (At((unsigned long *)((char *)this + 4), v3) == -1) {
            At((unsigned long *)((char *)this + 4), v3) = 0;
        }
        if (At((unsigned long *)((char *)this + 16), v3) == -1) {
            At((unsigned long *)((char *)this + 16), v3) = 0;
        }
        if (At((unsigned long *)((char *)this + 28), v3) == -1) {
            At((unsigned long *)((char *)this + 28), v3) = 0;
        }
        v3 = v3 + 1;
    }
}
