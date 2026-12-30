// @match FixInertiaDimension__16XRigidBodyObjectRf
// 0x800A5C34, 24 bytes: XRigidBodyObject::FixInertiaDimension(float &)
struct XRigidBodyObject;
struct XRigidBodyObject {
    static void FixInertiaDimension(float &);
};
extern "C" float gfMinLength;
void XRigidBodyObject::FixInertiaDimension(float &a1) {
    float v1;
    v1 = gfMinLength;
    if (*(float *)(char *)&a1 > v1) {
        return;
    }
    *(float *)(char *)&a1 = v1;
}
