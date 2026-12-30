// @match GeoObjectArray__C11EXGeoHeaderUl
// 0x801E77D0, 300 bytes: EXGeoHeader::GeoObjectArray(unsigned long) const
struct EXGeoHeader;
struct EXGeoHeader {
    char *GeoObjectArray(unsigned long) const;
};
char *EXGeoHeader::GeoObjectArray(unsigned long a1) const {
    unsigned long v1;
    v1 = (a1 >> 24) & 127;
    switch (v1) {
    case 4:
        return (char *)this + 104;
    case 3:
        return (char *)this + 88;
    case 13:
        return (char *)this + 96;
    case 2:
        return (char *)this + 80;
    case 6:
        return (char *)this + 184;
    case 5:
        return (char *)this + 112;
    case 17:
        return (char *)this + 136;
    case 25:
        return (char *)this + 144;
    case 9:
        return (char *)this + 120;
    case 10:
        return (char *)this + 128;
    case 20:
        return (char *)this + 152;
    case 7:
        return (char *)this + 160;
    case 36:
        return (char *)this + 168;
    case 37:
        return (char *)this + 176;
    }
    return 0;
}
