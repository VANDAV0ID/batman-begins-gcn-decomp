// @match GetSoundInfo__13XPhysicsSoundUl
// 0x80079ACC, 76 bytes: XPhysicsSound::GetSoundInfo(unsigned long)
struct S_a5;
struct XPhysicsSound;
struct S_a5 {
    long m_0[19];
};
struct XPhysicsSound {
    static unsigned long GetSoundInfo(unsigned long);
    static unsigned long m_Count;
    static unsigned long m_pData;
};
unsigned long XPhysicsSound::GetSoundInfo(unsigned long a1) {
    long v2;
    v2 = 0;
    while (v2 < (long)XPhysicsSound::m_Count) {
        if (*(unsigned long *)(v2 * 76 + XPhysicsSound::m_pData) == a1) {
            return (unsigned long)&((S_a5 *)XPhysicsSound::m_pData)[v2];
        }
        v2 = v2 + 1;
    }
    return 0;
}
