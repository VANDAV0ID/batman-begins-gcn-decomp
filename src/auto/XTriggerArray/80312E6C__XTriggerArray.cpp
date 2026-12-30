// @match _._13XTriggerArray
// 0x80312E6C, 32 bytes: XTriggerArray::~XTriggerArray(void)
struct XTrigger;
struct XTriggerArray;
template <class T0, class T1> struct EXArray;
template <> struct EXArray<XTrigger *, XTrigger *> {
    ~EXArray(void);
};
struct XTriggerArray : EXArray<XTrigger *, XTrigger *> {
    ~XTriggerArray(void);
};
XTriggerArray::~XTriggerArray(void) {
}
