// @match Suspend_DoUpdate__22XTrigger_OB_WheelerCar
// 0x8018FC98, 284 bytes: XTrigger_OB_WheelerCar::Suspend_DoUpdate(void)
struct S_cRacingManager__gp_RacingManager;
struct XObjectives;
struct XTrigger;
struct XTrigger_OB_WheelerCar;
struct cRacingManager;
inline unsigned long Hash42(unsigned long h) { if ((h & 0xFFFF0000) == 0x42000000 && (h & 0xFFFF)) return h; return 0; }
inline signed char IsSet(unsigned long v, unsigned long f) { return (v & f) != 0; }
struct S_cRacingManager__gp_RacingManager {
    char pad_0[0x5A];
    unsigned char m_5A;
    char pad_5B[0xE1];
    unsigned char m_13C;
};
struct XObjectives {
    long GetObjectiveValue(unsigned long, unsigned long) const;
    long m_0[4];
};
struct XTrigger {
    long CheckDistance(float *);
};
struct XTrigger_OB_WheelerCar_base {
    char pad_0[0x8];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void CreateObject(void);
};
struct XTrigger_OB_WheelerCar : XTrigger_OB_WheelerCar_base {
    long Suspend_DoUpdate(void);
    char pad_C[0x58];
    unsigned long m_64;
    char pad_68[0x18];
    unsigned long m_80;
    char pad_84[0x7F];
    unsigned char m_103;
};
struct cRacingManager {
    static S_cRacingManager__gp_RacingManager *gp_RacingManager;
};
extern "C" XObjectives gPlayerObjectives;
long XTrigger_OB_WheelerCar::Suspend_DoUpdate(void) {
    signed char v1;
    long v6;
    v1 = IsSet(m_64, 1);
    if ((v1 == 0 && ((XTrigger *)this)->CheckDistance(0) != 0) && cRacingManager::gp_RacingManager->m_13C == 0) {
        if (Hash42(m_80)) {
            v6 = gPlayerObjectives.GetObjectiveValue(Hash42(m_80), 0);
            m_103 = (unsigned long)v6 % 10;
        }
        if (cRacingManager::gp_RacingManager->m_5A) {
            CreateObject();
            return 2;
        }
    }
    return 3;
}
