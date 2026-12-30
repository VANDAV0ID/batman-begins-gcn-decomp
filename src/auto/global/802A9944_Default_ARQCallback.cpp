// @match Default_ARQCallback__FUl
// 0x802A9944, 12 bytes: Default_ARQCallback(unsigned long)
extern "C" unsigned char Default_Request_Complete;
void Default_ARQCallback(unsigned long a1) {
    Default_Request_Complete = 1;
}
