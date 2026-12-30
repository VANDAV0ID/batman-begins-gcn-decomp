// @match DynamicCast__17XCtrlCommunicatorQ210eCtrlTypes13eControlTypes
// 0x8008D218, 32 bytes: XCtrlCommunicator::DynamicCast(eCtrlTypes::eControlTypes)
struct XCtrlCommunicator;
struct eCtrlTypes;
struct eCtrlTypes {
    enum eControlTypes { eControlTypes_0 };
};
struct XCtrlCommunicator {
    XCtrlCommunicator *DynamicCast(eCtrlTypes::eControlTypes);
};
XCtrlCommunicator *XCtrlCommunicator::DynamicCast(eCtrlTypes::eControlTypes a1) {
    XCtrlCommunicator *v1;
    if (a1 == 53) {
        return this;
    }
    v1 = 0;
    if (a1 == 0) {
        v1 = this;
    }
    return v1;
}
