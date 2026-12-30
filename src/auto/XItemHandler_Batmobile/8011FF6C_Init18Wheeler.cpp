// @match Init18Wheeler__22XItemHandler_Batmobile
// 0x8011FF6C, 32 bytes: XItemHandler_Batmobile::Init18Wheeler(void)
struct XItemHandler_Batmobile;
struct XItemHandler_Batmobile {
    void Init18Wheeler(void);
    void Reset18WheelerTarget(void);
};
void XItemHandler_Batmobile::Init18Wheeler(void) {
    Reset18WheelerTarget();
}
