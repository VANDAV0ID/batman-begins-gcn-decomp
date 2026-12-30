// @match DoContext_CO_Grapple__17XItemHandler_HeroUl
// 0x800E1F24, 32 bytes: XItemHandler_Hero::DoContext_CO_Grapple(unsigned long)
struct XItemHandler_Hero;
struct XItemHandler_Hero {
    void DoContext_CO_Grapple(unsigned long);
    void DoContext_CO_Generic(unsigned long);
};
void XItemHandler_Hero::DoContext_CO_Grapple(unsigned long a1) {
    DoContext_CO_Generic(a1);
}
