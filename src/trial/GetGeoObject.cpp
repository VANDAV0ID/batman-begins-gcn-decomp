// @match GetGeoObject__C21EXItemAnimator_Script
struct EXGeoScript { char pad[0xc]; void* m_Object; };
class EXGeoComplexRefObject { public: EXGeoScript* GeoScriptHeader(void) const; };
class EXItemAnimator_Script { char pad[0x1c]; EXGeoComplexRefObject m_Ref; public: void* GetGeoObject(void) const; };
void* EXItemAnimator_Script::GetGeoObject(void) const {
    EXGeoScript* p = m_Ref.GeoScriptHeader();
    if (!p) return 0;
    return p->m_Object;
}
