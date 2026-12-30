// @match ConstructElements__H1ZP19GEOSCRIPT_GEOOBJECT_PX01i_v
// 0x80312F94, 28 bytes: void ConstructElements<GEOSCRIPT_GEOOBJECT *>(GEOSCRIPT_GEOOBJECT * *, int)
typedef unsigned int size_t;
inline void *operator new(size_t, void *p) { return p; }
struct GEOSCRIPT_GEOOBJECT;
template <class T>
void ConstructElements(T *p, int n) {
    for (; n--; p++) new ((void *)p) T;
}
template void ConstructElements<GEOSCRIPT_GEOOBJECT *>(GEOSCRIPT_GEOOBJECT **, int);
