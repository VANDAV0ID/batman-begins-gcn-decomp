// @match LinearInterp__15XDCmd_PlaySoundfffff
// 0x800AA290, 52 bytes: XDCmd_PlaySound::LinearInterp(float, float, float, float, float)
struct XDCmd_PlaySound;
struct XDCmd_PlaySound {
    float LinearInterp(float, float, float, float, float);
};
float XDCmd_PlaySound::LinearInterp(float a1, float a2, float a3, float a4, float a5) {
    if (a3 < a1) {
        return a4;
    }
    if (a3 > a2) {
        return a5;
    }
    return (a3 - a1) / a2 * (a5 - a4) + a4;
}
