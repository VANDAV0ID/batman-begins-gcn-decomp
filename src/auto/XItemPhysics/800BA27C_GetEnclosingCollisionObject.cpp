// @match GetEnclosingCollisionObject__12XItemPhysicsR15EXCollisionType
// 0x800BA27C, 112 bytes: XItemPhysics::GetEnclosingCollisionObject(EXCollisionType &)
struct EXCollisionType;
struct EXMaths;
struct XItemPhysics;
struct EXMaths {
    struct mat_44;
    struct mat_44 {
        long m_0[16];
    };
};
struct XItemPhysics {
    long GetEnclosingCollisionObject(EXCollisionType &);
};
long XItemPhysics::GetEnclosingCollisionObject(EXCollisionType &a1) {
    *(EXMaths::mat_44 *)&a1 = *(EXMaths::mat_44 *)((char *)this + 376);
    return 1;
}
