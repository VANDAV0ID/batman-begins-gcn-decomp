// @match GC_GXPA_Add_Movie_Bodge__FP10gxp_entity
// 0x802B5A24, 60 bytes: GC_GXPA_Add_Movie_Bodge(gxp_entity *)
struct gxp_entity;
extern "C" void *memcpy(void *, const void *, unsigned int);
extern "C" unsigned char MOVIE_BODGE_DONT_CLEAR_AFTER_MOVIE;
extern "C" unsigned char Movie_entity_Set;
extern "C" char Movie_Entity[];
void GC_GXPA_Add_Movie_Bodge(gxp_entity *a1) {
    memcpy((void *)Movie_Entity, (const void *)a1, 152);
    Movie_entity_Set = 1;
    MOVIE_BODGE_DONT_CLEAR_AFTER_MOVIE = 1;
}
