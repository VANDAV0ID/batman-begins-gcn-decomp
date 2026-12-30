// @match DestructElements__H1Z14XCrossPathInfo_PX01i_v
// 0x8030FD50, 28 bytes: void DestructElements<XCrossPathInfo>(XCrossPathInfo *, int)
struct XCrossPathInfo { char pad_0[4]; };
template <class T>
void DestructElements(T *p, int n) {
    for (; n--; p++) p->~T();
}
template void DestructElements<XCrossPathInfo>(XCrossPathInfo *, int);
