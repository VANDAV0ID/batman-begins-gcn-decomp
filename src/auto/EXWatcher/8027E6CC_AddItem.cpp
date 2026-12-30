// @match AddItem__9EXWatcherPcUlQ27EXWATCH8DataTypePv
// 0x8027E6CC, 156 bytes: EXWatcher::AddItem(char *, unsigned long, EXWATCH::DataType, void *)
struct EXDebugTree;
struct EXWATCH;
struct EXWatchItem;
struct EXWatcher;
struct S_v4;
template <class T0, class T1> struct EXDataArray;
struct EXDebugTree {
    enum ADD_DUPLICATE_ACTION { ADD_DUPLICATE_ACTION_0 };
    long AddItem(char *, unsigned long, unsigned long, EXDebugTree::ADD_DUPLICATE_ACTION);
};
struct EXWATCH {
    enum DataType { DataType_0 };
};
template <> struct EXDataArray<EXWatchItem, EXWatchItem &> {
    void SetSize(int, int);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct EXWatcher {
    long AddItem(char *, unsigned long, EXWATCH::DataType, void *);
};
struct S_v4 {
    char pad_0[0xC];
    unsigned long m_C;
};
long EXWatcher::AddItem(char *a1, unsigned long a2, EXWATCH::DataType a3, void *a4) {
    long v1;
    EXDataArray<EXWatchItem, EXWatchItem &> *v2;
    long v3;
    S_v4 *v4;
    unsigned long v5;
    unsigned long v6;
    v1 = ((EXDebugTree *)this)->AddItem(a1, a2, 0, (EXDebugTree::ADD_DUPLICATE_ACTION)0);
    if (v1 == 0) {
        return 0;
    }
    v2 = (EXDataArray<EXWatchItem, EXWatchItem &> *)((char *)this + 44);
    if ((unsigned long)v1 >= v2->m_8) {
        v2->SetSize(v1 + 1, -1);
    }
    v3 = v1 * 40;
    v4 = (S_v4 *)((char *)this + 20);
    v5 = v4->m_C;
    v6 = v2->m_C;
    *(unsigned long *)(v5 + v3 + 12) = v1;
    *(unsigned long *)(v4->m_C + v3 + 16) = (long)a4;
    *(unsigned long *)(v6 + (v1 << 4)) = a3;
    return v1;
}
