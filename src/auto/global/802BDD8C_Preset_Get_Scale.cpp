// @match Preset_Get_Scale__Fv
// 0x802BDD8C, 12 bytes: Preset_Get_Scale(void)
extern "C" double Presets_Scale;
float Preset_Get_Scale(void) {
    return (float)Presets_Scale;
}
