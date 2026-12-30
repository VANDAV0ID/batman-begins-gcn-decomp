// @match _._21EXPlacementGroupArray
// 0x80317208, 32 bytes: EXPlacementGroupArray::~EXPlacementGroupArray(void)
struct EXPlacementGroup;
struct EXPlacementGroupArray;
template <class T0, class T1> struct EXArray;
template <> struct EXArray<EXPlacementGroup, EXPlacementGroup &> {
    ~EXArray(void);
};
struct EXPlacementGroupArray : EXArray<EXPlacementGroup, EXPlacementGroup &> {
    ~EXPlacementGroupArray(void);
};
EXPlacementGroupArray::~EXPlacementGroupArray(void) {
}
