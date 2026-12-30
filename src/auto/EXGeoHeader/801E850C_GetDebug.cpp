// @match GetDebug__C11EXGeoHeaderUl
// 0x801E850C, 68 bytes: EXGeoHeader::GetDebug(unsigned long) const
struct EXGeoDebugHeader;
struct EXGeoHeader;
struct EXGeoDebugHeader {
    long GetDebug(unsigned long) const;
};
struct EXGeoHeader {
    long GetDebug(unsigned long) const;
    long DebugHeader(void) const;
};
long EXGeoHeader::GetDebug(unsigned long a1) const {
    EXGeoDebugHeader *v1;
    v1 = (EXGeoDebugHeader *)DebugHeader();
    if (v1 == 0) {
        return 0;
    }
    return v1->GetDebug(a1);
}
