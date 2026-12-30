// @match DestructElements__H1ZP19GEOSCRIPT_GEOOBJECT_PX01i_v
// 0x80312EDC, 28 bytes: void DestructElements<GEOSCRIPT_GEOOBJECT *>(GEOSCRIPT_GEOOBJECT * *, int)
struct GEOSCRIPT_GEOOBJECT;
template <class T>
void DestructElements(T *p, int n) {
    for (; n--; p++) p->~T();
}
template void DestructElements<GEOSCRIPT_GEOOBJECT *>(GEOSCRIPT_GEOOBJECT **, int);
