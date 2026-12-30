// @match _._17XTrigger_MO_Enemy
// 0x80313D18, 32 bytes: XTrigger_MO_Enemy::~XTrigger_MO_Enemy(void)
struct XTrigger;
struct XTrigger_MO_Enemy;
struct XTrigger {
    ~XTrigger(void);
};
struct XTrigger_MO_Enemy : XTrigger {
    ~XTrigger_MO_Enemy(void);
};
XTrigger_MO_Enemy::~XTrigger_MO_Enemy(void) {
}
