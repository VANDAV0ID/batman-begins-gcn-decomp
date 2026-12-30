// @match IncHealth__16XHealthInterfacel
class XItemHandler_Player { public: void IncHealth(long n); };
class XHealthInterface { public: void IncHealth(long n); XItemHandler_Player* GetPlayer(void); void UpdateLifeChanges(signed char b); };
void XHealthInterface::IncHealth(long n) {
    XItemHandler_Player* p = GetPlayer();
    if (p) { p->IncHealth(n); UpdateLifeChanges(0); }
}
