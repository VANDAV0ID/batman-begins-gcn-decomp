// @match SetPhysicsHandlerFlags__13XDynamicItemsP10SRigidInfoP22XItemPhysics_RigidBody
// 0x800A9C74, 172 bytes: XDynamicItems::SetPhysicsHandlerFlags(SRigidInfo *, XItemPhysics_RigidBody *)
struct SRigidInfo;
struct XDynamicItems;
struct XItemPhysics_RigidBody;
struct SRigidInfo {
    char pad_0[0xC];
    unsigned long m_C;
    char pad_10[0xC];
    unsigned long m_1C;
};
struct XDynamicItems {
    static void SetPhysicsHandlerFlags(SRigidInfo *, XItemPhysics_RigidBody *);
};
struct XItemPhysics_RigidBody {
    char pad_0[0x1EC];
    unsigned long m_1EC;
    unsigned long m_1F0;
};
void XDynamicItems::SetPhysicsHandlerFlags(SRigidInfo *a1, XItemPhysics_RigidBody *a2) {
    long v1;
    long v2;
    long v3;
    long v4;
    v1 = 1;
    if ((a1->m_1C & 0x10000) == 0) {
        v1 = 0;
    }
    if (v1) {
        a2->m_1EC |= 1;
    }
    v2 = 1;
    if ((a1->m_1C & 0x20000) == 0) {
        v2 = 0;
    }
    if (v2) {
        a2->m_1EC |= 2;
    }
    v3 = 1;
    if ((a1->m_1C & 0x40000) == 0) {
        v3 = 0;
    }
    if (v3) {
        a2->m_1EC |= 4;
    }
    v4 = 1;
    a2->m_1F0 = a1->m_C;
    if ((a1->m_1C & 0x400000) == 0) {
        v4 = 0;
    }
    if (v4 == 0) {
        return;
    }
    a2->m_1EC |= 8;
}
