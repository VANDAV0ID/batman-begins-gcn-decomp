// @match skew_val__FRf
// 0x8028F988, 76 bytes: skew_val(float &)
void skew_val(float &a1) {
    float v1;
    float v2;
    v1 = *(float *)(char *)&a1;
    if (v1 > 0.99999f) {
        *(float *)(char *)&a1 = v1 - 1e-06f;
    }
    v2 = *(float *)(char *)&a1;
    if (!(v2 < -0.99999f)) {
        return;
    }
    *(float *)(char *)&a1 = v2 + 1e-06f;
}
