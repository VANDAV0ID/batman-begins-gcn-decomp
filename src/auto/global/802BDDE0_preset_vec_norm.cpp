// @match preset_vec_norm__FPf
// 0x802BDDE0, 132 bytes: preset_vec_norm(float *)
extern "C" double sqrt(double);
void preset_vec_norm(float *a1) {
    double v1;
    v1 = sqrt(*(float *)((char *)a1 + 8) * *(float *)((char *)a1 + 8) + (*(float *)(char *)a1 * *(float *)(char *)a1 + *(float *)((char *)a1 + 4) * *(float *)((char *)a1 + 4)));
    if (v1 == 0.0) {
        return;
    }
    *(float *)(char *)a1 = (float)(*(float *)(char *)a1 / v1);
    *(float *)((char *)a1 + 4) = (float)(*(float *)((char *)a1 + 4) / v1);
    *(float *)((char *)a1 + 8) = (float)(*(float *)((char *)a1 + 8) / v1);
}
