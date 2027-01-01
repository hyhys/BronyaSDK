#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFixedType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridItemArrangeType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RowColumnPair.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define SUPERSCROLLVIEW_LOOPGRIDVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xFEA09D0)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_ARRANGETYPE_OFFSET UNITYSDK_OFFSET(0xFE92460)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_SET_ARRANGETYPE_OFFSET UNITYSDK_OFFSET(0xFE92470)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_ITEMPREFABDATALIST_OFFSET UNITYSDK_OFFSET(0xFE92480)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_ITEMTOTALCOUNT_OFFSET UNITYSDK_OFFSET(0xFE92490)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_CONTAINERTRANS_OFFSET UNITYSDK_OFFSET(0xFE924A0)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_VIEWPORTWIDTH_OFFSET UNITYSDK_OFFSET(0xFE924B0)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_VIEWPORTHEIGHT_OFFSET UNITYSDK_OFFSET(0xFE92520)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_SCROLLRECT_OFFSET UNITYSDK_OFFSET(0xFE92590)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_ISDRAGING_OFFSET UNITYSDK_OFFSET(0xFE925A0)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_ITEMSNAPENABLE_OFFSET UNITYSDK_OFFSET(0xFE925B0)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_SET_ITEMSNAPENABLE_OFFSET UNITYSDK_OFFSET(0xFE925C0)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_ITEMSIZE_OFFSET UNITYSDK_OFFSET(0xFE925D0)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_SET_ITEMSIZE_OFFSET UNITYSDK_OFFSET(0xFE926D0)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_ITEMPADDING_OFFSET UNITYSDK_OFFSET(0xFE92940)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_SET_ITEMPADDING_OFFSET UNITYSDK_OFFSET(0xFE92950)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_ITEMSIZEWITHPADDING_OFFSET UNITYSDK_OFFSET(0xFE92AE0)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_PADDING_OFFSET UNITYSDK_OFFSET(0xFE92AF0)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_SET_PADDING_OFFSET UNITYSDK_OFFSET(0xFE92B00)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_GETITEMPREFABCONFDATA_OFFSET UNITYSDK_OFFSET(0xFE92C60)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_INITGRIDVIEW_OFFSET UNITYSDK_OFFSET(0xFE92DE0)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_SETLISTITEMCOUNT_OFFSET UNITYSDK_OFFSET(0xFE940E0)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_NEWLISTVIEWITEM_OFFSET UNITYSDK_OFFSET(0xFE95A00)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_REFRESHITEMBYITEMINDEX_OFFSET UNITYSDK_OFFSET(0xFE95D10)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_REFRESHITEMBYROWCOLUMN_OFFSET UNITYSDK_OFFSET(0xFE95E70)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_CLEARSNAPDATA_OFFSET UNITYSDK_OFFSET(0xFE96770)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_SETSNAPTARGETITEMROWCOLUMN_OFFSET UNITYSDK_OFFSET(0xFE967F0)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_CURSNAPNEARESTITEMROWCOLUMN_OFFSET UNITYSDK_OFFSET(0xFE96870)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_FORCESNAPUPDATECHECK_OFFSET UNITYSDK_OFFSET(0xFE96880)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_FORCETOCHECKCONTENTPOS_OFFSET UNITYSDK_OFFSET(0xFE94600)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_MOVEPANELTOITEMBYINDEX_OFFSET UNITYSDK_OFFSET(0xFE968E0)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_MOVEPANELTOITEMBYROWCOLUMN_OFFSET UNITYSDK_OFFSET(0xFE949C0)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_REFRESHALLSHOWNITEM_OFFSET UNITYSDK_OFFSET(0xFE96B20)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_ONBEGINDRAG_OFFSET UNITYSDK_OFFSET(0xFE96CB0)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_ONENDDRAG_OFFSET UNITYSDK_OFFSET(0xFE96DA0)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_ONDRAG_OFFSET UNITYSDK_OFFSET(0xFE96E70)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_GETITEMINDEXBYROWCOLUMN_OFFSET UNITYSDK_OFFSET(0xFE96EF0)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_GETROWCOLUMNBYITEMINDEX_OFFSET UNITYSDK_OFFSET(0xFE95DF0)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_GETITEMABSPOS_OFFSET UNITYSDK_OFFSET(0xFE96F60)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_GETITEMPOS_OFFSET UNITYSDK_OFFSET(0xFE969D0)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_GETSHOWNITEMBYITEMINDEX_OFFSET UNITYSDK_OFFSET(0xFE96FF0)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_GETSHOWNITEMBYROWCOLUMN_OFFSET UNITYSDK_OFFSET(0xFE970D0)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_UPDATEALLGRIDSETTING_OFFSET UNITYSDK_OFFSET(0xFE93F40)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_SETGRIDFIXEDGROUPCOUNT_OFFSET UNITYSDK_OFFSET(0xFE97850)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_SETITEMSIZE_OFFSET UNITYSDK_OFFSET(0xFE92720)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_SETITEMPADDING_OFFSET UNITYSDK_OFFSET(0xFE929A0)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_SETPADDING_OFFSET UNITYSDK_OFFSET(0xFE92B50)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_UPDATECONTENTSIZE_OFFSET UNITYSDK_OFFSET(0xFE94480)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_VAILDANDSETCONTAINERPOS_OFFSET UNITYSDK_OFFSET(0xFE94890)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_CLEARALLTMPRECYCLEDITEM_OFFSET UNITYSDK_OFFSET(0xFE94790)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_RECYCLEALLITEM_OFFSET UNITYSDK_OFFSET(0xFE94660)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_UPDATEGRIDVIEWCONTENT_OFFSET UNITYSDK_OFFSET(0xFE94F30)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_ASYNCUPDATEGRIDVIEWCONTENT_OFFSET UNITYSDK_OFFSET(0xFE99010)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_UPDATESTARTENDPADDING_OFFSET UNITYSDK_OFFSET(0xFE97220)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_UPDATEITEMSIZE_OFFSET UNITYSDK_OFFSET(0xFE974C0)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_UPDATECOLUMNROWCOUNT_OFFSET UNITYSDK_OFFSET(0xFE943D0)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_ISCONTAINERTRANSCANMOVE_OFFSET UNITYSDK_OFFSET(0xFE990B0)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_RECYCLEITEMGROUPTMP_OFFSET UNITYSDK_OFFSET(0xFE97E20)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_RECYCLEITEMTMP_OFFSET UNITYSDK_OFFSET(0xFE96650)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_REFRESHVIEWPORTANDCONTENTPIVOTANDANCHOR_OFFSET UNITYSDK_OFFSET(0xFE99C80)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_FORCEADJUSTITEMPIVOTANDANCHOR_OFFSET UNITYSDK_OFFSET(0xFE99CD0)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_ADJUSTVIEWPORTPIVOT_OFFSET UNITYSDK_OFFSET(0xFE937E0)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_ADJUSTCONTAINERANCHORANDPIVOT_OFFSET UNITYSDK_OFFSET(0xFE938C0)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_ADJUSTITEMANCHORANDPIVOT_OFFSET UNITYSDK_OFFSET(0xFE99D20)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_INITITEMPOOL_OFFSET UNITYSDK_OFFSET(0xFE93A30)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_ADJUSTOBJECTINSTANCE_OFFSET UNITYSDK_OFFSET(0xFE99E90)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_GETNEWITEMBYROWCOLUMN_OFFSET UNITYSDK_OFFSET(0xFE962C0)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_GETCEILITEMROWCOLUMNATGIVENABSPOS_OFFSET UNITYSDK_OFFSET(0xFE9AF40)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_UPDATE_OFFSET UNITYSDK_OFFSET(0xFE9B050)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_CREATEITEMGROUP_OFFSET UNITYSDK_OFFSET(0xFE98430)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_GETCONTAINERMOVEDDISTANCE_OFFSET UNITYSDK_OFFSET(0xFE9BFD0)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_GETCONTAINERVAILDPOS_OFFSET UNITYSDK_OFFSET(0xFE97AB0)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_UPDATECURFRAMEITEMRANGEDATA_OFFSET UNITYSDK_OFFSET(0xFE98030)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_UPDATEROWITEMGROUPFORRECYCLEANDNEW_OFFSET UNITYSDK_OFFSET(0xFE98490)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_ASYNCUPDATEROWITEMGROUPFORRECYCLEANDNEW_OFFSET UNITYSDK_OFFSET(0xFE9C100)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_UPDATECOLUMNITEMGROUPFORRECYCLEANDNEW_OFFSET UNITYSDK_OFFSET(0xFE98A50)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_SETSCROLLBARLISTENER_OFFSET UNITYSDK_OFFSET(0xFE934D0)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_ONPOINTERDOWNINSCROLLBAR_OFFSET UNITYSDK_OFFSET(0xFE9C1A0)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_ONPOINTERUPINSCROLLBAR_OFFSET UNITYSDK_OFFSET(0xFE9C230)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_FINDNEARESTITEMWITHLOCALPOS_OFFSET UNITYSDK_OFFSET(0xFE9C2C0)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_GETITEMSNAPPIVOTLOCALPOS_OFFSET UNITYSDK_OFFSET(0xFE9C520)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_GETVIEWPORTSNAPPIVOTLOCALPOS_OFFSET UNITYSDK_OFFSET(0xFE9CBB0)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_UPDATENEARESTSNAPITEM_OFFSET UNITYSDK_OFFSET(0xFE9D0D0)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_UPDATEFROMSETTINGPARAM_OFFSET UNITYSDK_OFFSET(0xFE93190)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_FINISHSNAPIMMEDIATELY_OFFSET UNITYSDK_OFFSET(0xFE9D350)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_UPDATESNAPMOVE_OFFSET UNITYSDK_OFFSET(0xFE9B770)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_GETSHOWNGROUP_OFFSET UNITYSDK_OFFSET(0xFE961F0)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_FILLCURSNAPDATA_OFFSET UNITYSDK_OFFSET(0xFE9D800)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_UPDATECURSNAPDATA_OFFSET UNITYSDK_OFFSET(0xFE9D540)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_CANSNAP_OFFSET UNITYSDK_OFFSET(0xFE9D3A0)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_GETONEITEMGROUPOBJ_OFFSET UNITYSDK_OFFSET(0xFE9BF20)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_RECYCLEONEITEMGROUPOBJ_OFFSET UNITYSDK_OFFSET(0xFE99270)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_ITEMGROUPLIST_OFFSET UNITYSDK_OFFSET(0xFE9DA50)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_ITEMPOOLLIST_OFFSET UNITYSDK_OFFSET(0xFE9DA60)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_NEWLISTVIEWITEM_OFFSET_2 UNITYSDK_OFFSET(0xFE9DA70)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_SAFEINITGRIDVIEW_OFFSET UNITYSDK_OFFSET(0xFE9DE40)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_SETUPGRIDVIEW_OFFSET UNITYSDK_OFFSET(0xFE9E030)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_CHANGEONGETITEMBYROWCOLUMN_OFFSET UNITYSDK_OFFSET(0xFE9DF90)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_CHANGETABLE_OFFSET UNITYSDK_OFFSET(0xFE9DFE0)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_ISFLEXIBLECOUNT_OFFSET UNITYSDK_OFFSET(0xFE9E270)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_SET_ISFLEXIBLECOUNT_OFFSET UNITYSDK_OFFSET(0xFE9E280)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_UPDATEFLEXIBLEFIXEDCOUNT_OFFSET UNITYSDK_OFFSET(0xFE9B210)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_FADEINOFFSET_OFFSET UNITYSDK_OFFSET(0xFE9E290)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_SET_FADEINOFFSET_OFFSET UNITYSDK_OFFSET(0xFE9E2A0)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_FADEINLENGTH_OFFSET UNITYSDK_OFFSET(0xFE9E2B0)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_SET_FADEINLENGTH_OFFSET UNITYSDK_OFFSET(0xFE9E2C0)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_CLEARFADEIN_OFFSET UNITYSDK_OFFSET(0xFE9E2D0)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_PLAYFADEIN_OFFSET UNITYSDK_OFFSET(0xFE9E6A0)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_TICKFADEIN_OFFSET UNITYSDK_OFFSET(0xFE9BC10)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_ISAUTOFADEIN_OFFSET UNITYSDK_OFFSET(0xFE9F000)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_SET_ISAUTOFADEIN_OFFSET UNITYSDK_OFFSET(0xFE9F010)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_ISNEEDFADEIN_OFFSET UNITYSDK_OFFSET(0xFE9F020)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_SET_ISNEEDFADEIN_OFFSET UNITYSDK_OFFSET(0xFE9F030)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_ONENABLE_OFFSET UNITYSDK_OFFSET(0xFE9F040)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_AUTOADAPTITEMSIZE_OFFSET UNITYSDK_OFFSET(0xFE9F0B0)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_SET_AUTOADAPTITEMSIZE_OFFSET UNITYSDK_OFFSET(0xFE9F0C0)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_REFRESHALLITEMSIZEONSCREENCHANGED_OFFSET UNITYSDK_OFFSET(0xFE9B400)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET UNITYSDK_OFFSET(0xFE9F0D0)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_DISABLEGAMEPAD_OFFSET UNITYSDK_OFFSET(0xFE9F130)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_SET_DISABLEGAMEPAD_OFFSET UNITYSDK_OFFSET(0xFE9F140)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_ONITEMRECYCLE_OFFSET UNITYSDK_OFFSET(0xFE99330)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_CLEARFOCUSCACHE_OFFSET UNITYSDK_OFFSET(0xFE97DB0)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_ONANIMATORBUTTONSELECTED_OFFSET UNITYSDK_OFFSET(0xFE9F1F0)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_ONITEMNEW_OFFSET UNITYSDK_OFFSET(0xFE99F90)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_ASYNCPREPAREITEMCOUNT_OFFSET UNITYSDK_OFFSET(0xFE9F880)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_PREPAREINSTANCEITEM_OFFSET UNITYSDK_OFFSET(0xFE9BD60)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_ASYNCSETLISTITEMCOUNT_OFFSET UNITYSDK_OFFSET(0xFE9F940)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_ONSETLISTITEMFINISH_OFFSET UNITYSDK_OFFSET(0xFE9FCD0)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_FINISHSETFINISHCOROUTINE_OFFSET UNITYSDK_OFFSET(0xFE94370)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_INASYNCSETITEMCOUNT_OFFSET UNITYSDK_OFFSET(0xFE9FD90)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xFE9FDA0)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_CLEARALL_OFFSET UNITYSDK_OFFSET(0xFE9FDF0)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_SPAWNED_OFFSET UNITYSDK_OFFSET(0xFEA0120)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xFEA0160)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_ITEMPREVIEWCOUNT_OFFSET UNITYSDK_OFFSET(0xFEA01B0)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_SET_ITEMPREVIEWCOUNT_OFFSET UNITYSDK_OFFSET(0xFEA01C0)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_ISIGNORETRANSDIRTYWAIT_OFFSET UNITYSDK_OFFSET(0xFEA0220)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_SET_ISIGNORETRANSDIRTYWAIT_OFFSET UNITYSDK_OFFSET(0xFEA0230)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_ISNAVITONEXTLINE_OFFSET UNITYSDK_OFFSET(0xFEA0240)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_SET_ISNAVITONEXTLINE_OFFSET UNITYSDK_OFFSET(0xFEA0250)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_ISPCPLATFORMSIZE_OFFSET UNITYSDK_OFFSET(0xFEA0260)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_SET_ISPCPLATFORMSIZE_OFFSET UNITYSDK_OFFSET(0xFEA0270)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_MITEMSIZE_OFFSET UNITYSDK_OFFSET(0xFE92650)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_SET_MITEMSIZE_OFFSET UNITYSDK_OFFSET(0xFE97A20)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_ISREPEATUPDATE_OFFSET UNITYSDK_OFFSET(0xFE96C50)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_MARKNEXTFRAMEREFRESH_OFFSET UNITYSDK_OFFSET(0xFEA0280)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_ISINIGROREREFRESH_OFFSET UNITYSDK_OFFSET(0xFEA02D0)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_REFRESHDIRTYCHECK_OFFSET UNITYSDK_OFFSET(0xFE9B390)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_ISITEMWITHINVIEWPORT_OFFSET UNITYSDK_OFFSET(0xFEA0320)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_ISITEMOUTOFVIEWPORT_OFFSET UNITYSDK_OFFSET(0xFEA03B0)

namespace SuperScrollView {
namespace offsets {
struct LoopGridView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49530u;
    static constexpr ::std::size_t kSize = 0x230u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mItemPoolDict = 0x18u;
    static constexpr ::std::size_t kField_mItemPoolList = 0x20u;
    static constexpr ::std::size_t kField_mItemPrefabDataList = 0x28u;
    static constexpr ::std::size_t kField_mArrangeType = 0x30u;
    static constexpr ::std::size_t kField_mContainerTrans = 0x38u;
    static constexpr ::std::size_t kField_mScrollRect = 0x40u;
    static constexpr ::std::size_t kField_mScrollRectTransform = 0x48u;
    static constexpr ::std::size_t kField_mViewPortRectTransform = 0x50u;
    static constexpr ::std::size_t kField_mItemTotalCount = 0x58u;
    static constexpr ::std::size_t kField_mFixedRowOrColumnCount = 0x5Cu;
    static constexpr ::std::size_t kField_mPadding = 0x60u;
    static constexpr ::std::size_t kField_mItemPadding = 0x68u;
    static constexpr ::std::size_t kField_mItemSize = 0x70u;
    static constexpr ::std::size_t kField_mItemRecycleDistance = 0x78u;
    static constexpr ::std::size_t kField_mItemSizeWithPadding = 0x80u;
    static constexpr ::std::size_t kField_mStartPadding = 0x88u;
    static constexpr ::std::size_t kField_mEndPadding = 0x90u;
    static constexpr ::std::size_t kField_mOnGetItemByRowColumn = 0x98u;
    static constexpr ::std::size_t kField_mLuaTable = 0xA0u;
    static constexpr ::std::size_t kField_mItemGroupObjPool = 0xA8u;
    static constexpr ::std::size_t kField_mItemGroupList = 0xB0u;
    static constexpr ::std::size_t kField_mIsDraging = 0xB8u;
    static constexpr ::std::size_t kField_mRowCount = 0xBCu;
    static constexpr ::std::size_t kField_mColumnCount = 0xC0u;
    static constexpr ::std::size_t kField_mOnBeginDragAction = 0xC8u;
    static constexpr ::std::size_t kField_mOnDragingAction = 0xD0u;
    static constexpr ::std::size_t kField_mOnEndDragAction = 0xD8u;
    static constexpr ::std::size_t kField_mOnEndPlayFadeInAction = 0xE0u;
    static constexpr ::std::size_t kField_mOnFadeInEndAction = 0xE8u;
    static constexpr ::std::size_t kField_mSmoothDumpVel = 0xF0u;
    static constexpr ::std::size_t kField_mSmoothDumpRate = 0xF4u;
    static constexpr ::std::size_t kField_mSnapFinishThreshold = 0xF8u;
    static constexpr ::std::size_t kField_mSnapVecThreshold = 0xFCu;
    static constexpr ::std::size_t kField_mItemSnapEnable = 0x100u;
    static constexpr ::std::size_t kField_mGridFixedType = 0x104u;
    static constexpr ::std::size_t kField_mOnSnapItemFinished = 0x108u;
    static constexpr ::std::size_t kField_mOnSnapNearestChanged = 0x110u;
    static constexpr ::std::size_t kField_OnRecyeleItem = 0x118u;
    static constexpr ::std::size_t kField_mLeftSnapUpdateExtraCount = 0x120u;
    static constexpr ::std::size_t kField_mViewPortSnapPivot = 0x124u;
    static constexpr ::std::size_t kField_mItemSnapPivot = 0x12Cu;
    static constexpr ::std::size_t kField_mCurSnapData = 0x138u;
    static constexpr ::std::size_t kField_mLastSnapCheckPos = 0x140u;
    static constexpr ::std::size_t kField_mListViewInited = 0x14Cu;
    static constexpr ::std::size_t kField_mListUpdateCheckFrameCount = 0x150u;
    static constexpr ::std::size_t kField_mCurFrameItemRangeData = 0x158u;
    static constexpr ::std::size_t kField_mNeedCheckContentPosLeftCount = 0x160u;
    static constexpr ::std::size_t kField_mScrollBarClickEventListener1 = 0x168u;
    static constexpr ::std::size_t kField_mScrollBarClickEventListener2 = 0x170u;
    static constexpr ::std::size_t kField_mCurSnapNearestItemRowColumn = 0x178u;
    static constexpr ::std::size_t kField_flexibleCountChecked = 0x180u;
    static constexpr ::std::size_t kField_lastDirty = 0x181u;
    static constexpr ::std::size_t kField_InTransformChange = 0x182u;
    static constexpr ::std::size_t kField__isFlexibleCount = 0x183u;
    static constexpr ::std::size_t kField__fadeInBeginStamp = 0x184u;
    static constexpr ::std::size_t kField__fadeInEndStamp = 0x188u;
    static constexpr ::std::size_t kField__isInFadeIn = 0x18Cu;
    static constexpr ::std::size_t kField__fadeInOffset = 0x190u;
    static constexpr ::std::size_t kField__fadeInLength = 0x194u;
    static constexpr ::std::size_t kField__isAutoFadeIn = 0x198u;
    static constexpr ::std::size_t kField__isNeedFadeIn = 0x199u;
    static constexpr ::std::size_t kField__isStopedInFadeIn = 0x19Au;
    static constexpr ::std::size_t kField__autoAdaptItemSize = 0x19Bu;
    static constexpr ::std::size_t kField__isAutoCenter = 0x19Cu;
    static constexpr ::std::size_t kField_m_DisableGamepad_k_u_BackingField = 0x19Du;
    static constexpr ::std::size_t kField_NaviMapDict = 0x1A0u;
    static constexpr ::std::size_t kField_cachedFocused = 0x1A8u;
    static constexpr ::std::size_t kField_focusedRowColumn = 0x1ACu;
    static constexpr ::std::size_t kField_waitingRowColumn = 0x1B4u;
    static constexpr ::std::size_t kField_defaultRowColumn = 0x1BCu;
    static constexpr ::std::size_t kField_focusedInstanceID = 0x1C4u;
    static constexpr ::std::size_t kField_focusedFrameCount = 0x1C8u;
    static constexpr ::std::size_t kField_inNaviSelect = 0x1CCu;
    static constexpr ::std::size_t kField_mPreparePoolItemCount = 0x1D0u;
    static constexpr ::std::size_t kField_mPerFrameCount = 0x1D4u;
    static constexpr ::std::size_t kField_mPreparePrefabIndex = 0x1D8u;
    static constexpr ::std::size_t kField_prepareAction = 0x1E0u;
    static constexpr ::std::size_t kField_mInPrepare = 0x1E8u;
    static constexpr ::std::size_t kField_inAsyncSetItemCount = 0x1E9u;
    static constexpr ::std::size_t kField_onSetCountFinish = 0x1F0u;
    static constexpr ::std::size_t kField_setCountCoroutine = 0x1F8u;
    static constexpr ::std::size_t kField_setCountRestPos = 0x200u;
    static constexpr ::std::size_t kField_setCountYeildCount = 0x204u;
    static constexpr ::std::size_t kField_mItemPreviewCount = 0x208u;
    static constexpr ::std::size_t kField_isInProfile = 0x20Cu;
    static constexpr ::std::size_t kField_isIgnoreTransDirtyWait = 0x20Du;
    static constexpr ::std::size_t kField_isNaviToNextLine = 0x20Eu;
    static constexpr ::std::size_t kField_isPCPlatformSize = 0x20Fu;
    static constexpr ::std::size_t kField_mPCItemSize = 0x210u;
    static constexpr ::std::size_t kField_isRowNaviLoop = 0x218u;
    static constexpr ::std::size_t kField_lastUpdateFrame = 0x21Cu;
    static constexpr ::std::size_t kField_mMarkRefresh = 0x220u;
    static constexpr ::std::size_t kField_tempPoints = 0x228u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFEA09D0u;
    static constexpr ::std::uintptr_t kRva_get_ArrangeType = 0xFE92460u;
    static constexpr ::std::uintptr_t kRva_set_ArrangeType = 0xFE92470u;
    static constexpr ::std::uintptr_t kRva_get_ItemPrefabDataList = 0xFE92480u;
    static constexpr ::std::uintptr_t kRva_get_ItemTotalCount = 0xFE92490u;
    static constexpr ::std::uintptr_t kRva_get_ContainerTrans = 0xFE924A0u;
    static constexpr ::std::uintptr_t kRva_get_ViewPortWidth = 0xFE924B0u;
    static constexpr ::std::uintptr_t kRva_get_ViewPortHeight = 0xFE92520u;
    static constexpr ::std::uintptr_t kRva_get_ScrollRect = 0xFE92590u;
    static constexpr ::std::uintptr_t kRva_get_IsDraging = 0xFE925A0u;
    static constexpr ::std::uintptr_t kRva_get_ItemSnapEnable = 0xFE925B0u;
    static constexpr ::std::uintptr_t kRva_set_ItemSnapEnable = 0xFE925C0u;
    static constexpr ::std::uintptr_t kRva_get_ItemSize = 0xFE925D0u;
    static constexpr ::std::uintptr_t kRva_set_ItemSize = 0xFE926D0u;
    static constexpr ::std::uintptr_t kRva_get_ItemPadding = 0xFE92940u;
    static constexpr ::std::uintptr_t kRva_set_ItemPadding = 0xFE92950u;
    static constexpr ::std::uintptr_t kRva_get_ItemSizeWithPadding = 0xFE92AE0u;
    static constexpr ::std::uintptr_t kRva_get_Padding = 0xFE92AF0u;
    static constexpr ::std::uintptr_t kRva_set_Padding = 0xFE92B00u;
    static constexpr ::std::uintptr_t kRva_GetItemPrefabConfData = 0xFE92C60u;
    static constexpr ::std::uintptr_t kRva_InitGridView = 0xFE92DE0u;
    static constexpr ::std::uintptr_t kRva_SetListItemCount = 0xFE940E0u;
    static constexpr ::std::uintptr_t kRva_NewListViewItem = 0xFE95A00u;
    static constexpr ::std::uintptr_t kRva_RefreshItemByItemIndex = 0xFE95D10u;
    static constexpr ::std::uintptr_t kRva_RefreshItemByRowColumn = 0xFE95E70u;
    static constexpr ::std::uintptr_t kRva_ClearSnapData = 0xFE96770u;
    static constexpr ::std::uintptr_t kRva_SetSnapTargetItemRowColumn = 0xFE967F0u;
    static constexpr ::std::uintptr_t kRva_get_CurSnapNearestItemRowColumn = 0xFE96870u;
    static constexpr ::std::uintptr_t kRva_ForceSnapUpdateCheck = 0xFE96880u;
    static constexpr ::std::uintptr_t kRva_ForceToCheckContentPos = 0xFE94600u;
    static constexpr ::std::uintptr_t kRva_MovePanelToItemByIndex = 0xFE968E0u;
    static constexpr ::std::uintptr_t kRva_MovePanelToItemByRowColumn = 0xFE949C0u;
    static constexpr ::std::uintptr_t kRva_RefreshAllShownItem = 0xFE96B20u;
    static constexpr ::std::uintptr_t kRva_OnBeginDrag = 0xFE96CB0u;
    static constexpr int kSlot_OnBeginDrag = 9;
    static constexpr ::std::uintptr_t kRva_OnEndDrag = 0xFE96DA0u;
    static constexpr int kSlot_OnEndDrag = 10;
    static constexpr ::std::uintptr_t kRva_OnDrag = 0xFE96E70u;
    static constexpr int kSlot_OnDrag = 11;
    static constexpr ::std::uintptr_t kRva_GetItemIndexByRowColumn = 0xFE96EF0u;
    static constexpr ::std::uintptr_t kRva_GetRowColumnByItemIndex = 0xFE95DF0u;
    static constexpr ::std::uintptr_t kRva_GetItemAbsPos = 0xFE96F60u;
    static constexpr ::std::uintptr_t kRva_GetItemPos = 0xFE969D0u;
    static constexpr ::std::uintptr_t kRva_GetShownItemByItemIndex = 0xFE96FF0u;
    static constexpr ::std::uintptr_t kRva_GetShownItemByRowColumn = 0xFE970D0u;
    static constexpr ::std::uintptr_t kRva_UpdateAllGridSetting = 0xFE93F40u;
    static constexpr ::std::uintptr_t kRva_SetGridFixedGroupCount = 0xFE97850u;
    static constexpr ::std::uintptr_t kRva_SetItemSize = 0xFE92720u;
    static constexpr ::std::uintptr_t kRva_SetItemPadding = 0xFE929A0u;
    static constexpr ::std::uintptr_t kRva_SetPadding = 0xFE92B50u;
    static constexpr ::std::uintptr_t kRva_UpdateContentSize = 0xFE94480u;
    static constexpr ::std::uintptr_t kRva_VaildAndSetContainerPos = 0xFE94890u;
    static constexpr ::std::uintptr_t kRva_ClearAllTmpRecycledItem = 0xFE94790u;
    static constexpr ::std::uintptr_t kRva_RecycleAllItem = 0xFE94660u;
    static constexpr ::std::uintptr_t kRva_UpdateGridViewContent = 0xFE94F30u;
    static constexpr ::std::uintptr_t kRva_AsyncUpdateGridViewContent = 0xFE99010u;
    static constexpr ::std::uintptr_t kRva_UpdateStartEndPadding = 0xFE97220u;
    static constexpr ::std::uintptr_t kRva_UpdateItemSize = 0xFE974C0u;
    static constexpr ::std::uintptr_t kRva_UpdateColumnRowCount = 0xFE943D0u;
    static constexpr ::std::uintptr_t kRva_IsContainerTransCanMove = 0xFE990B0u;
    static constexpr ::std::uintptr_t kRva_RecycleItemGroupTmp = 0xFE97E20u;
    static constexpr ::std::uintptr_t kRva_RecycleItemTmp = 0xFE96650u;
    static constexpr ::std::uintptr_t kRva_RefreshViewportAndContentPivotAndAnchor = 0xFE99C80u;
    static constexpr ::std::uintptr_t kRva_ForceAdjustItemPivotAndAnchor = 0xFE99CD0u;
    static constexpr ::std::uintptr_t kRva_AdjustViewPortPivot = 0xFE937E0u;
    static constexpr ::std::uintptr_t kRva_AdjustContainerAnchorAndPivot = 0xFE938C0u;
    static constexpr ::std::uintptr_t kRva_AdjustItemAnchorAndPivot = 0xFE99D20u;
    static constexpr ::std::uintptr_t kRva_InitItemPool = 0xFE93A30u;
    static constexpr ::std::uintptr_t kRva_adjustObjectInstance = 0xFE99E90u;
    static constexpr ::std::uintptr_t kRva_GetNewItemByRowColumn = 0xFE962C0u;
    static constexpr ::std::uintptr_t kRva_GetCeilItemRowColumnAtGivenAbsPos = 0xFE9AF40u;
    static constexpr ::std::uintptr_t kRva_Update = 0xFE9B050u;
    static constexpr ::std::uintptr_t kRva_CreateItemGroup = 0xFE98430u;
    static constexpr ::std::uintptr_t kRva_GetContainerMovedDistance = 0xFE9BFD0u;
    static constexpr ::std::uintptr_t kRva_GetContainerVaildPos = 0xFE97AB0u;
    static constexpr ::std::uintptr_t kRva_UpdateCurFrameItemRangeData = 0xFE98030u;
    static constexpr ::std::uintptr_t kRva_UpdateRowItemGroupForRecycleAndNew = 0xFE98490u;
    static constexpr ::std::uintptr_t kRva_AsyncUpdateRowItemGroupForRecycleAndNew = 0xFE9C100u;
    static constexpr ::std::uintptr_t kRva_UpdateColumnItemGroupForRecycleAndNew = 0xFE98A50u;
    static constexpr ::std::uintptr_t kRva_SetScrollbarListener = 0xFE934D0u;
    static constexpr ::std::uintptr_t kRva_OnPointerDownInScrollBar = 0xFE9C1A0u;
    static constexpr ::std::uintptr_t kRva_OnPointerUpInScrollBar = 0xFE9C230u;
    static constexpr ::std::uintptr_t kRva_FindNearestItemWithLocalPos = 0xFE9C2C0u;
    static constexpr ::std::uintptr_t kRva_GetItemSnapPivotLocalPos = 0xFE9C520u;
    static constexpr ::std::uintptr_t kRva_GetViewPortSnapPivotLocalPos = 0xFE9CBB0u;
    static constexpr ::std::uintptr_t kRva_UpdateNearestSnapItem = 0xFE9D0D0u;
    static constexpr ::std::uintptr_t kRva_UpdateFromSettingParam = 0xFE93190u;
    static constexpr ::std::uintptr_t kRva_FinishSnapImmediately = 0xFE9D350u;
    static constexpr ::std::uintptr_t kRva_UpdateSnapMove = 0xFE9B770u;
    static constexpr ::std::uintptr_t kRva_GetShownGroup = 0xFE961F0u;
    static constexpr ::std::uintptr_t kRva_FillCurSnapData = 0xFE9D800u;
    static constexpr ::std::uintptr_t kRva_UpdateCurSnapData = 0xFE9D540u;
    static constexpr ::std::uintptr_t kRva_CanSnap = 0xFE9D3A0u;
    static constexpr ::std::uintptr_t kRva_GetOneItemGroupObj = 0xFE9BF20u;
    static constexpr ::std::uintptr_t kRva_RecycleOneItemGroupObj = 0xFE99270u;
    static constexpr ::std::uintptr_t kRva_get_ItemGroupList = 0xFE9DA50u;
    static constexpr ::std::uintptr_t kRva_get_ItemPoolList = 0xFE9DA60u;
    static constexpr ::std::uintptr_t kRva_NewListViewItem_2 = 0xFE9DA70u;
    static constexpr ::std::uintptr_t kRva_SafeInitGridView = 0xFE9DE40u;
    static constexpr ::std::uintptr_t kRva_SetupGridView = 0xFE9E030u;
    static constexpr ::std::uintptr_t kRva_m_ChangeOnGetItemByRowColumn = 0xFE9DF90u;
    static constexpr ::std::uintptr_t kRva_m_ChangeTable = 0xFE9DFE0u;
    static constexpr ::std::uintptr_t kRva_get_IsFlexibleCount = 0xFE9E270u;
    static constexpr ::std::uintptr_t kRva_set_IsFlexibleCount = 0xFE9E280u;
    static constexpr ::std::uintptr_t kRva_m_UpdateFlexibleFixedCount = 0xFE9B210u;
    static constexpr ::std::uintptr_t kRva_get_FadeInOffset = 0xFE9E290u;
    static constexpr ::std::uintptr_t kRva_set_FadeInOffset = 0xFE9E2A0u;
    static constexpr ::std::uintptr_t kRva_get_FadeInLength = 0xFE9E2B0u;
    static constexpr ::std::uintptr_t kRva_set_FadeInLength = 0xFE9E2C0u;
    static constexpr ::std::uintptr_t kRva_ClearFadeIn = 0xFE9E2D0u;
    static constexpr ::std::uintptr_t kRva_PlayFadeIn = 0xFE9E6A0u;
    static constexpr ::std::uintptr_t kRva_m_TickFadeIn = 0xFE9BC10u;
    static constexpr ::std::uintptr_t kRva_get_IsAutoFadeIn = 0xFE9F000u;
    static constexpr ::std::uintptr_t kRva_set_IsAutoFadeIn = 0xFE9F010u;
    static constexpr ::std::uintptr_t kRva_get_isNeedFadeIn = 0xFE9F020u;
    static constexpr ::std::uintptr_t kRva_set_isNeedFadeIn = 0xFE9F030u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xFE9F040u;
    static constexpr ::std::uintptr_t kRva_get_AutoAdaptItemSize = 0xFE9F0B0u;
    static constexpr ::std::uintptr_t kRva_set_AutoAdaptItemSize = 0xFE9F0C0u;
    static constexpr ::std::uintptr_t kRva_RefreshAllItemSizeOnScreenChanged = 0xFE9B400u;
    static constexpr ::std::uintptr_t kRva_OnRectTransformDimensionsChange = 0xFE9F0D0u;
    static constexpr ::std::uintptr_t kRva_get_DisableGamepad = 0xFE9F130u;
    static constexpr ::std::uintptr_t kRva_set_DisableGamepad = 0xFE9F140u;
    static constexpr ::std::uintptr_t kRva_OnItemRecycle = 0xFE99330u;
    static constexpr ::std::uintptr_t kRva_ClearFocusCache = 0xFE97DB0u;
    static constexpr ::std::uintptr_t kRva_OnAnimatorButtonSelected = 0xFE9F1F0u;
    static constexpr ::std::uintptr_t kRva_OnItemNew = 0xFE99F90u;
    static constexpr ::std::uintptr_t kRva_AsyncPrepareItemCount = 0xFE9F880u;
    static constexpr ::std::uintptr_t kRva_PrepareInstanceItem = 0xFE9BD60u;
    static constexpr ::std::uintptr_t kRva_AsyncSetListItemCount = 0xFE9F940u;
    static constexpr ::std::uintptr_t kRva_OnSetListItemFinish = 0xFE9FCD0u;
    static constexpr ::std::uintptr_t kRva_finishSetFinishCoroutine = 0xFE94370u;
    static constexpr ::std::uintptr_t kRva_get_InAsyncSetItemCount = 0xFE9FD90u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xFE9FDA0u;
    static constexpr ::std::uintptr_t kRva_CLearAll = 0xFE9FDF0u;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xFEA0120u;
    static constexpr int kSlot_Spawned = 7;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xFEA0160u;
    static constexpr int kSlot_Despawned = 8;
    static constexpr ::std::uintptr_t kRva_get_ItemPreviewCount = 0xFEA01B0u;
    static constexpr ::std::uintptr_t kRva_set_ItemPreviewCount = 0xFEA01C0u;
    static constexpr ::std::uintptr_t kRva_get_IsIgnoreTransDirtyWait = 0xFEA0220u;
    static constexpr ::std::uintptr_t kRva_set_IsIgnoreTransDirtyWait = 0xFEA0230u;
    static constexpr ::std::uintptr_t kRva_get_IsNaviToNextLine = 0xFEA0240u;
    static constexpr ::std::uintptr_t kRva_set_IsNaviToNextLine = 0xFEA0250u;
    static constexpr ::std::uintptr_t kRva_get_IsPCPlatformSize = 0xFEA0260u;
    static constexpr ::std::uintptr_t kRva_set_IsPCPlatformSize = 0xFEA0270u;
    static constexpr ::std::uintptr_t kRva_get_MItemSize = 0xFE92650u;
    static constexpr ::std::uintptr_t kRva_set_MItemSize = 0xFE97A20u;
    static constexpr ::std::uintptr_t kRva_IsRepeatUpdate = 0xFE96C50u;
    static constexpr ::std::uintptr_t kRva_MarkNextFrameRefresh = 0xFEA0280u;
    static constexpr ::std::uintptr_t kRva_IsInIgroreRefresh = 0xFEA02D0u;
    static constexpr ::std::uintptr_t kRva_RefreshDirtyCheck = 0xFE9B390u;
    static constexpr ::std::uintptr_t kRva_IsItemWithinViewport = 0xFEA0320u;
    static constexpr ::std::uintptr_t kRva_IsItemOutOfViewPort = 0xFEA03B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoopGridView_TypeDefinitionIndex = 49530u;
#pragma pack(push, 1)
class LoopGridView : public ::UnityEngine::MonoBehaviour {
public:
    using SnapData = ::SuperScrollView::LoopGridView__SnapData;
    using ItemRangeData = ::SuperScrollView::LoopGridView__ItemRangeData;
    using u_u_c_u_DisplayClass166_0 = ::SuperScrollView::LoopGridView__u_u_c_u_DisplayClass166_0;
    using m_AsyncUpdateGridViewContent_d_u_118 = ::SuperScrollView::LoopGridView__m_AsyncUpdateGridViewContent_d_u_118;
    using m_AsyncUpdateRowItemGroupForRecycleAndNew_d_u_142 = ::SuperScrollView::LoopGridView__m_AsyncUpdateRowItemGroupForRecycleAndNew_d_u_142;
    ::Il2CppDictionary<::System::String*, ::SuperScrollView::GridItemPool*>* mItemPoolDict; // 0x18
    ::Il2CppList<::SuperScrollView::GridItemPool*>* mItemPoolList; // 0x20
    ::Il2CppList<::SuperScrollView::GridViewItemPrefabConfData*>* mItemPrefabDataList; // 0x28
    ::SuperScrollView::GridItemArrangeType mArrangeType; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::UnityEngine::RectTransform* mContainerTrans; // 0x38
    ::UnityEngine::UI::ScrollRect* mScrollRect; // 0x40
    ::UnityEngine::RectTransform* mScrollRectTransform; // 0x48
    ::UnityEngine::RectTransform* mViewPortRectTransform; // 0x50
    ::System::Int32 mItemTotalCount; // 0x58
    ::System::Int32 mFixedRowOrColumnCount; // 0x5C
    ::UnityEngine::RectOffset* mPadding; // 0x60
    ::UnityEngine::Vector2 mItemPadding; // 0x68
    ::UnityEngine::Vector2 mItemSize; // 0x70
    ::UnityEngine::Vector2 mItemRecycleDistance; // 0x78
    ::UnityEngine::Vector2 mItemSizeWithPadding; // 0x80
    ::UnityEngine::Vector2 mStartPadding; // 0x88
    ::UnityEngine::Vector2 mEndPadding; // 0x90
    ::Il2CppObject* mOnGetItemByRowColumn; // 0x98
    ::XLua::LuaTable* mLuaTable; // 0xA0
    ::Il2CppList<::SuperScrollView::GridItemGroup*>* mItemGroupObjPool; // 0xA8
    ::Il2CppList<::SuperScrollView::GridItemGroup*>* mItemGroupList; // 0xB0
    ::System::Boolean mIsDraging; // 0xB8
    ::std::uint8_t _pad_0xB9[0x3];
    ::System::Int32 mRowCount; // 0xBC
    ::System::Int32 mColumnCount; // 0xC0
    ::std::uint8_t _pad_0xC4[0x4];
    ::Il2CppObject* mOnBeginDragAction; // 0xC8
    ::Il2CppObject* mOnDragingAction; // 0xD0
    ::Il2CppObject* mOnEndDragAction; // 0xD8
    ::System::Action* mOnEndPlayFadeInAction; // 0xE0
    ::System::Action* mOnFadeInEndAction; // 0xE8
    ::System::Single mSmoothDumpVel; // 0xF0
    ::System::Single mSmoothDumpRate; // 0xF4
    ::System::Single mSnapFinishThreshold; // 0xF8
    ::System::Single mSnapVecThreshold; // 0xFC
    ::System::Boolean mItemSnapEnable; // 0x100
    ::std::uint8_t _pad_0x101[0x3];
    ::SuperScrollView::GridFixedType mGridFixedType; // 0x104
    ::Il2CppObject* mOnSnapItemFinished; // 0x108
    ::Il2CppObject* mOnSnapNearestChanged; // 0x110
    ::Il2CppObject* OnRecyeleItem; // 0x118
    ::System::Int32 mLeftSnapUpdateExtraCount; // 0x120
    ::UnityEngine::Vector2 mViewPortSnapPivot; // 0x124
    ::UnityEngine::Vector2 mItemSnapPivot; // 0x12C
    ::std::uint8_t _pad_0x134[0x4];
    ::SuperScrollView::LoopGridView__SnapData* mCurSnapData; // 0x138
    ::UnityEngine::Vector3 mLastSnapCheckPos; // 0x140
    ::System::Boolean mListViewInited; // 0x14C
    ::std::uint8_t _pad_0x14D[0x3];
    ::System::Int32 mListUpdateCheckFrameCount; // 0x150
    ::std::uint8_t _pad_0x154[0x4];
    ::SuperScrollView::LoopGridView__ItemRangeData* mCurFrameItemRangeData; // 0x158
    ::System::Int32 mNeedCheckContentPosLeftCount; // 0x160
    ::std::uint8_t _pad_0x164[0x4];
    ::SuperScrollView::ClickEventListener* mScrollBarClickEventListener1; // 0x168
    ::SuperScrollView::ClickEventListener* mScrollBarClickEventListener2; // 0x170
    ::SuperScrollView::RowColumnPair mCurSnapNearestItemRowColumn; // 0x178
    ::System::Boolean flexibleCountChecked; // 0x180
    ::System::Boolean lastDirty; // 0x181
    ::System::Boolean InTransformChange; // 0x182
    ::System::Boolean _isFlexibleCount; // 0x183
    ::System::Single _fadeInBeginStamp; // 0x184
    ::System::Single _fadeInEndStamp; // 0x188
    ::System::Boolean _isInFadeIn; // 0x18C
    ::std::uint8_t _pad_0x18D[0x3];
    ::System::Single _fadeInOffset; // 0x190
    ::System::Single _fadeInLength; // 0x194
    ::System::Boolean _isAutoFadeIn; // 0x198
    ::System::Boolean _isNeedFadeIn; // 0x199
    ::System::Boolean _isStopedInFadeIn; // 0x19A
    ::System::Boolean _autoAdaptItemSize; // 0x19B
    ::System::Boolean _isAutoCenter; // 0x19C
    ::System::Boolean m_DisableGamepad_k_u_BackingField; // 0x19D
    ::std::uint8_t _pad_0x19E[0x2];
    ::Il2CppDictionary<::SuperScrollView::RowColumnPair, ::SuperScrollView::LoopGridViewItem*>* NaviMapDict; // 0x1A0
    ::System::Boolean cachedFocused; // 0x1A8
    ::std::uint8_t _pad_0x1A9[0x3];
    ::SuperScrollView::RowColumnPair focusedRowColumn; // 0x1AC
    ::SuperScrollView::RowColumnPair waitingRowColumn; // 0x1B4
    ::SuperScrollView::RowColumnPair defaultRowColumn; // 0x1BC
    ::System::Int32 focusedInstanceID; // 0x1C4
    ::System::Int32 focusedFrameCount; // 0x1C8
    ::System::Boolean inNaviSelect; // 0x1CC
    ::std::uint8_t _pad_0x1CD[0x3];
    ::System::Int32 mPreparePoolItemCount; // 0x1D0
    ::System::Int32 mPerFrameCount; // 0x1D4
    ::System::Int32 mPreparePrefabIndex; // 0x1D8
    ::std::uint8_t _pad_0x1DC[0x4];
    ::Il2CppObject* prepareAction; // 0x1E0
    ::System::Boolean mInPrepare; // 0x1E8
    ::System::Boolean inAsyncSetItemCount; // 0x1E9
    ::std::uint8_t _pad_0x1EA[0x6];
    ::Il2CppObject* onSetCountFinish; // 0x1F0
    ::UnityEngine::Coroutine* setCountCoroutine; // 0x1F8
    ::System::Boolean setCountRestPos; // 0x200
    ::std::uint8_t _pad_0x201[0x3];
    ::System::Int32 setCountYeildCount; // 0x204
    ::System::Int32 mItemPreviewCount; // 0x208
    ::System::Boolean isInProfile; // 0x20C
    ::System::Boolean isIgnoreTransDirtyWait; // 0x20D
    ::System::Boolean isNaviToNextLine; // 0x20E
    ::System::Boolean isPCPlatformSize; // 0x20F
    ::UnityEngine::Vector2 mPCItemSize; // 0x210
    ::System::Boolean isRowNaviLoop; // 0x218
    ::std::uint8_t _pad_0x219[0x3];
    ::System::Int32 lastUpdateFrame; // 0x21C
    ::System::Boolean mMarkRefresh; // 0x220
    ::std::uint8_t _pad_0x221[0x7];
    ::Il2CppArray<::UnityEngine::Vector3>* tempPoints; // 0x228
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFEA09D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ArrangeType = ::SuperScrollView::GridItemArrangeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ArrangeType { static constexpr ::std::uintptr_t rva = 0xFE92460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ArrangeType"; using Fn = Fn_get_ArrangeType; };
    ::SuperScrollView::GridItemArrangeType get_ArrangeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_ARRANGETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::GridItemArrangeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_ARRANGETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ArrangeType = ::System::Void (*)(void*, ::SuperScrollView::GridItemArrangeType, const ::MethodInfo*);
    struct Hook_set_ArrangeType { static constexpr ::std::uintptr_t rva = 0xFE92470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ArrangeType"; using Fn = Fn_set_ArrangeType; };
    ::System::Void set_ArrangeType(::SuperScrollView::GridItemArrangeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_SET_ARRANGETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SuperScrollView::GridItemArrangeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_SET_ARRANGETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemPrefabDataList = ::Il2CppList<::SuperScrollView::GridViewItemPrefabConfData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemPrefabDataList { static constexpr ::std::uintptr_t rva = 0xFE92480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemPrefabDataList"; using Fn = Fn_get_ItemPrefabDataList; };
    ::Il2CppList<::SuperScrollView::GridViewItemPrefabConfData*>* get_ItemPrefabDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_ITEMPREFABDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::SuperScrollView::GridViewItemPrefabConfData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_ITEMPREFABDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemTotalCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemTotalCount { static constexpr ::std::uintptr_t rva = 0xFE92490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemTotalCount"; using Fn = Fn_get_ItemTotalCount; };
    ::System::Int32 get_ItemTotalCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_ITEMTOTALCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_ITEMTOTALCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ContainerTrans = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContainerTrans { static constexpr ::std::uintptr_t rva = 0xFE924A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContainerTrans"; using Fn = Fn_get_ContainerTrans; };
    ::UnityEngine::RectTransform* get_ContainerTrans(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_CONTAINERTRANS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_CONTAINERTRANS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ViewPortWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ViewPortWidth { static constexpr ::std::uintptr_t rva = 0xFE924B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ViewPortWidth"; using Fn = Fn_get_ViewPortWidth; };
    ::System::Single get_ViewPortWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_VIEWPORTWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_VIEWPORTWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ViewPortHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ViewPortHeight { static constexpr ::std::uintptr_t rva = 0xFE92520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ViewPortHeight"; using Fn = Fn_get_ViewPortHeight; };
    ::System::Single get_ViewPortHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_VIEWPORTHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_VIEWPORTHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ScrollRect = ::UnityEngine::UI::ScrollRect* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScrollRect { static constexpr ::std::uintptr_t rva = 0xFE92590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScrollRect"; using Fn = Fn_get_ScrollRect; };
    ::UnityEngine::UI::ScrollRect* get_ScrollRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_SCROLLRECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::ScrollRect* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_SCROLLRECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDraging = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDraging { static constexpr ::std::uintptr_t rva = 0xFE925A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDraging"; using Fn = Fn_get_IsDraging; };
    ::System::Boolean get_IsDraging(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_ISDRAGING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_ISDRAGING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemSnapEnable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemSnapEnable { static constexpr ::std::uintptr_t rva = 0xFE925B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemSnapEnable"; using Fn = Fn_get_ItemSnapEnable; };
    ::System::Boolean get_ItemSnapEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_ITEMSNAPENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_ITEMSNAPENABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemSnapEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ItemSnapEnable { static constexpr ::std::uintptr_t rva = 0xFE925C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemSnapEnable"; using Fn = Fn_set_ItemSnapEnable; };
    ::System::Void set_ItemSnapEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_SET_ITEMSNAPENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_SET_ITEMSNAPENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemSize = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemSize { static constexpr ::std::uintptr_t rva = 0xFE925D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemSize"; using Fn = Fn_get_ItemSize; };
    ::UnityEngine::Vector2 get_ItemSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_ITEMSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_ITEMSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemSize = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_ItemSize { static constexpr ::std::uintptr_t rva = 0xFE926D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemSize"; using Fn = Fn_set_ItemSize; };
    ::System::Void set_ItemSize(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_SET_ITEMSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_SET_ITEMSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemPadding = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemPadding { static constexpr ::std::uintptr_t rva = 0xFE92940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemPadding"; using Fn = Fn_get_ItemPadding; };
    ::UnityEngine::Vector2 get_ItemPadding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_ITEMPADDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_ITEMPADDING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemPadding = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_ItemPadding { static constexpr ::std::uintptr_t rva = 0xFE92950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemPadding"; using Fn = Fn_set_ItemPadding; };
    ::System::Void set_ItemPadding(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_SET_ITEMPADDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_SET_ITEMPADDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemSizeWithPadding = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemSizeWithPadding { static constexpr ::std::uintptr_t rva = 0xFE92AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemSizeWithPadding"; using Fn = Fn_get_ItemSizeWithPadding; };
    ::UnityEngine::Vector2 get_ItemSizeWithPadding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_ITEMSIZEWITHPADDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_ITEMSIZEWITHPADDING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Padding = ::UnityEngine::RectOffset* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Padding { static constexpr ::std::uintptr_t rva = 0xFE92AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Padding"; using Fn = Fn_get_Padding; };
    ::UnityEngine::RectOffset* get_Padding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_PADDING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectOffset* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_PADDING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Padding = ::System::Void (*)(void*, ::UnityEngine::RectOffset*, const ::MethodInfo*);
    struct Hook_set_Padding { static constexpr ::std::uintptr_t rva = 0xFE92B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Padding"; using Fn = Fn_set_Padding; };
    ::System::Void set_Padding(::UnityEngine::RectOffset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_SET_PADDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectOffset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_SET_PADDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetItemPrefabConfData = ::SuperScrollView::GridViewItemPrefabConfData* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetItemPrefabConfData { static constexpr ::std::uintptr_t rva = 0xFE92C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetItemPrefabConfData"; using Fn = Fn_GetItemPrefabConfData; };
    ::SuperScrollView::GridViewItemPrefabConfData* GetItemPrefabConfData(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_GETITEMPREFABCONFDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::GridViewItemPrefabConfData* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_GETITEMPREFABCONFDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitGridView = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, ::SuperScrollView::LoopGridViewSettingParam*, ::SuperScrollView::LoopGridViewInitParam*, ::XLua::LuaTable*, const ::MethodInfo*);
    struct Hook_InitGridView { static constexpr ::std::uintptr_t rva = 0xFE92DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitGridView"; using Fn = Fn_InitGridView; };
    ::System::Void InitGridView(::System::Int32 a1, ::Il2CppObject* a2, ::SuperScrollView::LoopGridViewSettingParam* a3, ::SuperScrollView::LoopGridViewInitParam* a4, ::XLua::LuaTable* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_INITGRIDVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, ::SuperScrollView::LoopGridViewSettingParam*, ::SuperScrollView::LoopGridViewInitParam*, ::XLua::LuaTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_INITGRIDVIEW_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SetListItemCount = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetListItemCount { static constexpr ::std::uintptr_t rva = 0xFE940E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetListItemCount"; using Fn = Fn_SetListItemCount; };
    ::System::Void SetListItemCount(::System::Int32 a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_SETLISTITEMCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_SETLISTITEMCOUNT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NewListViewItem = ::SuperScrollView::LoopGridViewItem* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_NewListViewItem { static constexpr ::std::uintptr_t rva = 0xFE95A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NewListViewItem"; using Fn = Fn_NewListViewItem; };
    ::SuperScrollView::LoopGridViewItem* NewListViewItem(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_NEWLISTVIEWITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopGridViewItem* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_NEWLISTVIEWITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshItemByItemIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RefreshItemByItemIndex { static constexpr ::std::uintptr_t rva = 0xFE95D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshItemByItemIndex"; using Fn = Fn_RefreshItemByItemIndex; };
    ::System::Void RefreshItemByItemIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_REFRESHITEMBYITEMINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_REFRESHITEMBYITEMINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshItemByRowColumn = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_RefreshItemByRowColumn { static constexpr ::std::uintptr_t rva = 0xFE95E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshItemByRowColumn"; using Fn = Fn_RefreshItemByRowColumn; };
    ::System::Void RefreshItemByRowColumn(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_REFRESHITEMBYROWCOLUMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_REFRESHITEMBYROWCOLUMN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearSnapData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearSnapData { static constexpr ::std::uintptr_t rva = 0xFE96770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearSnapData"; using Fn = Fn_ClearSnapData; };
    ::System::Void ClearSnapData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_CLEARSNAPDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_CLEARSNAPDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSnapTargetItemRowColumn = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetSnapTargetItemRowColumn { static constexpr ::std::uintptr_t rva = 0xFE967F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSnapTargetItemRowColumn"; using Fn = Fn_SetSnapTargetItemRowColumn; };
    ::System::Void SetSnapTargetItemRowColumn(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_SETSNAPTARGETITEMROWCOLUMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_SETSNAPTARGETITEMROWCOLUMN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_CurSnapNearestItemRowColumn = ::SuperScrollView::RowColumnPair (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurSnapNearestItemRowColumn { static constexpr ::std::uintptr_t rva = 0xFE96870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurSnapNearestItemRowColumn"; using Fn = Fn_get_CurSnapNearestItemRowColumn; };
    ::SuperScrollView::RowColumnPair get_CurSnapNearestItemRowColumn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_CURSNAPNEARESTITEMROWCOLUMN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::RowColumnPair (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_CURSNAPNEARESTITEMROWCOLUMN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ForceSnapUpdateCheck = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceSnapUpdateCheck { static constexpr ::std::uintptr_t rva = 0xFE96880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceSnapUpdateCheck"; using Fn = Fn_ForceSnapUpdateCheck; };
    ::System::Void ForceSnapUpdateCheck(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_FORCESNAPUPDATECHECK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_FORCESNAPUPDATECHECK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ForceToCheckContentPos = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceToCheckContentPos { static constexpr ::std::uintptr_t rva = 0xFE94600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceToCheckContentPos"; using Fn = Fn_ForceToCheckContentPos; };
    ::System::Void ForceToCheckContentPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_FORCETOCHECKCONTENTPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_FORCETOCHECKCONTENTPOS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MovePanelToItemByIndex = ::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_MovePanelToItemByIndex { static constexpr ::std::uintptr_t rva = 0xFE968E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MovePanelToItemByIndex"; using Fn = Fn_MovePanelToItemByIndex; };
    ::System::Void MovePanelToItemByIndex(::System::Int32 a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_MOVEPANELTOITEMBYINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_MOVEPANELTOITEMBYINDEX_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MovePanelToItemByRowColumn = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_MovePanelToItemByRowColumn { static constexpr ::std::uintptr_t rva = 0xFE949C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MovePanelToItemByRowColumn"; using Fn = Fn_MovePanelToItemByRowColumn; };
    ::System::Void MovePanelToItemByRowColumn(::System::Int32 a1, ::System::Int32 a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_MOVEPANELTOITEMBYROWCOLUMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_MOVEPANELTOITEMBYROWCOLUMN_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_RefreshAllShownItem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshAllShownItem { static constexpr ::std::uintptr_t rva = 0xFE96B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshAllShownItem"; using Fn = Fn_RefreshAllShownItem; };
    ::System::Void RefreshAllShownItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_REFRESHALLSHOWNITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_REFRESHALLSHOWNITEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBeginDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnBeginDrag { static constexpr ::std::uintptr_t rva = 0xFE96CB0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnBeginDrag"; using Fn = Fn_OnBeginDrag; };
    ::System::Void OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_ONBEGINDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_ONBEGINDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_OnEndDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnEndDrag { static constexpr ::std::uintptr_t rva = 0xFE96DA0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnEndDrag"; using Fn = Fn_OnEndDrag; };
    ::System::Void OnEndDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_ONENDDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_ONENDDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEndDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_OnDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnDrag { static constexpr ::std::uintptr_t rva = 0xFE96E70u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnDrag"; using Fn = Fn_OnDrag; };
    ::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_ONDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_ONDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_GetItemIndexByRowColumn = ::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetItemIndexByRowColumn { static constexpr ::std::uintptr_t rva = 0xFE96EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetItemIndexByRowColumn"; using Fn = Fn_GetItemIndexByRowColumn; };
    ::System::Int32 GetItemIndexByRowColumn(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_GETITEMINDEXBYROWCOLUMN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_GETITEMINDEXBYROWCOLUMN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetRowColumnByItemIndex = ::SuperScrollView::RowColumnPair (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetRowColumnByItemIndex { static constexpr ::std::uintptr_t rva = 0xFE95DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRowColumnByItemIndex"; using Fn = Fn_GetRowColumnByItemIndex; };
    ::SuperScrollView::RowColumnPair GetRowColumnByItemIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_GETROWCOLUMNBYITEMINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::RowColumnPair (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_GETROWCOLUMNBYITEMINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetItemAbsPos = ::UnityEngine::Vector2 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetItemAbsPos { static constexpr ::std::uintptr_t rva = 0xFE96F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetItemAbsPos"; using Fn = Fn_GetItemAbsPos; };
    ::UnityEngine::Vector2 GetItemAbsPos(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_GETITEMABSPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_GETITEMABSPOS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetItemPos = ::UnityEngine::Vector2 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetItemPos { static constexpr ::std::uintptr_t rva = 0xFE969D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetItemPos"; using Fn = Fn_GetItemPos; };
    ::UnityEngine::Vector2 GetItemPos(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_GETITEMPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_GETITEMPOS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetShownItemByItemIndex = ::SuperScrollView::LoopGridViewItem* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetShownItemByItemIndex { static constexpr ::std::uintptr_t rva = 0xFE96FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShownItemByItemIndex"; using Fn = Fn_GetShownItemByItemIndex; };
    ::SuperScrollView::LoopGridViewItem* GetShownItemByItemIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_GETSHOWNITEMBYITEMINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopGridViewItem* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_GETSHOWNITEMBYITEMINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetShownItemByRowColumn = ::SuperScrollView::LoopGridViewItem* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetShownItemByRowColumn { static constexpr ::std::uintptr_t rva = 0xFE970D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShownItemByRowColumn"; using Fn = Fn_GetShownItemByRowColumn; };
    ::SuperScrollView::LoopGridViewItem* GetShownItemByRowColumn(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_GETSHOWNITEMBYROWCOLUMN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopGridViewItem* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_GETSHOWNITEMBYROWCOLUMN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateAllGridSetting = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateAllGridSetting { static constexpr ::std::uintptr_t rva = 0xFE93F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAllGridSetting"; using Fn = Fn_UpdateAllGridSetting; };
    ::System::Void UpdateAllGridSetting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_UPDATEALLGRIDSETTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_UPDATEALLGRIDSETTING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetGridFixedGroupCount = ::System::Void (*)(void*, ::SuperScrollView::GridFixedType, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetGridFixedGroupCount { static constexpr ::std::uintptr_t rva = 0xFE97850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGridFixedGroupCount"; using Fn = Fn_SetGridFixedGroupCount; };
    ::System::Void SetGridFixedGroupCount(::SuperScrollView::GridFixedType a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_SETGRIDFIXEDGROUPCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SuperScrollView::GridFixedType, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_SETGRIDFIXEDGROUPCOUNT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetItemSize = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_SetItemSize { static constexpr ::std::uintptr_t rva = 0xFE92720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetItemSize"; using Fn = Fn_SetItemSize; };
    ::System::Void SetItemSize(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_SETITEMSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_SETITEMSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetItemPadding = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_SetItemPadding { static constexpr ::std::uintptr_t rva = 0xFE929A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetItemPadding"; using Fn = Fn_SetItemPadding; };
    ::System::Void SetItemPadding(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_SETITEMPADDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_SETITEMPADDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPadding = ::System::Void (*)(void*, ::UnityEngine::RectOffset*, const ::MethodInfo*);
    struct Hook_SetPadding { static constexpr ::std::uintptr_t rva = 0xFE92B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPadding"; using Fn = Fn_SetPadding; };
    ::System::Void SetPadding(::UnityEngine::RectOffset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_SETPADDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectOffset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_SETPADDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateContentSize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateContentSize { static constexpr ::std::uintptr_t rva = 0xFE94480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateContentSize"; using Fn = Fn_UpdateContentSize; };
    ::System::Void UpdateContentSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_UPDATECONTENTSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_UPDATECONTENTSIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_VaildAndSetContainerPos = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_VaildAndSetContainerPos { static constexpr ::std::uintptr_t rva = 0xFE94890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VaildAndSetContainerPos"; using Fn = Fn_VaildAndSetContainerPos; };
    ::System::Void VaildAndSetContainerPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_VAILDANDSETCONTAINERPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_VAILDANDSETCONTAINERPOS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearAllTmpRecycledItem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearAllTmpRecycledItem { static constexpr ::std::uintptr_t rva = 0xFE94790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAllTmpRecycledItem"; using Fn = Fn_ClearAllTmpRecycledItem; };
    ::System::Void ClearAllTmpRecycledItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_CLEARALLTMPRECYCLEDITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_CLEARALLTMPRECYCLEDITEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RecycleAllItem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecycleAllItem { static constexpr ::std::uintptr_t rva = 0xFE94660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecycleAllItem"; using Fn = Fn_RecycleAllItem; };
    ::System::Void RecycleAllItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_RECYCLEALLITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_RECYCLEALLITEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateGridViewContent = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateGridViewContent { static constexpr ::std::uintptr_t rva = 0xFE94F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateGridViewContent"; using Fn = Fn_UpdateGridViewContent; };
    ::System::Void UpdateGridViewContent(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_UPDATEGRIDVIEWCONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_UPDATEGRIDVIEWCONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AsyncUpdateGridViewContent = ::System::Collections::IEnumerator* (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_AsyncUpdateGridViewContent { static constexpr ::std::uintptr_t rva = 0xFE99010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsyncUpdateGridViewContent"; using Fn = Fn_AsyncUpdateGridViewContent; };
    ::System::Collections::IEnumerator* AsyncUpdateGridViewContent(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_ASYNCUPDATEGRIDVIEWCONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_ASYNCUPDATEGRIDVIEWCONTENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateStartEndPadding = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateStartEndPadding { static constexpr ::std::uintptr_t rva = 0xFE97220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateStartEndPadding"; using Fn = Fn_UpdateStartEndPadding; };
    ::System::Void UpdateStartEndPadding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_UPDATESTARTENDPADDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_UPDATESTARTENDPADDING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateItemSize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateItemSize { static constexpr ::std::uintptr_t rva = 0xFE974C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateItemSize"; using Fn = Fn_UpdateItemSize; };
    ::System::Void UpdateItemSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_UPDATEITEMSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_UPDATEITEMSIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateColumnRowCount = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateColumnRowCount { static constexpr ::std::uintptr_t rva = 0xFE943D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateColumnRowCount"; using Fn = Fn_UpdateColumnRowCount; };
    ::System::Void UpdateColumnRowCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_UPDATECOLUMNROWCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_UPDATECOLUMNROWCOUNT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsContainerTransCanMove = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsContainerTransCanMove { static constexpr ::std::uintptr_t rva = 0xFE990B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsContainerTransCanMove"; using Fn = Fn_IsContainerTransCanMove; };
    ::System::Boolean IsContainerTransCanMove(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_ISCONTAINERTRANSCANMOVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_ISCONTAINERTRANSCANMOVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RecycleItemGroupTmp = ::System::Void (*)(void*, ::SuperScrollView::GridItemGroup*, const ::MethodInfo*);
    struct Hook_RecycleItemGroupTmp { static constexpr ::std::uintptr_t rva = 0xFE97E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecycleItemGroupTmp"; using Fn = Fn_RecycleItemGroupTmp; };
    ::System::Void RecycleItemGroupTmp(::SuperScrollView::GridItemGroup* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_RECYCLEITEMGROUPTMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SuperScrollView::GridItemGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_RECYCLEITEMGROUPTMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RecycleItemTmp = ::System::Void (*)(void*, ::SuperScrollView::LoopGridViewItem*, const ::MethodInfo*);
    struct Hook_RecycleItemTmp { static constexpr ::std::uintptr_t rva = 0xFE96650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecycleItemTmp"; using Fn = Fn_RecycleItemTmp; };
    ::System::Void RecycleItemTmp(::SuperScrollView::LoopGridViewItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_RECYCLEITEMTMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SuperScrollView::LoopGridViewItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_RECYCLEITEMTMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshViewportAndContentPivotAndAnchor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshViewportAndContentPivotAndAnchor { static constexpr ::std::uintptr_t rva = 0xFE99C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshViewportAndContentPivotAndAnchor"; using Fn = Fn_RefreshViewportAndContentPivotAndAnchor; };
    ::System::Void RefreshViewportAndContentPivotAndAnchor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_REFRESHVIEWPORTANDCONTENTPIVOTANDANCHOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_REFRESHVIEWPORTANDCONTENTPIVOTANDANCHOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ForceAdjustItemPivotAndAnchor = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_ForceAdjustItemPivotAndAnchor { static constexpr ::std::uintptr_t rva = 0xFE99CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceAdjustItemPivotAndAnchor"; using Fn = Fn_ForceAdjustItemPivotAndAnchor; };
    ::System::Void ForceAdjustItemPivotAndAnchor(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_FORCEADJUSTITEMPIVOTANDANCHOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_FORCEADJUSTITEMPIVOTANDANCHOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AdjustViewPortPivot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AdjustViewPortPivot { static constexpr ::std::uintptr_t rva = 0xFE937E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AdjustViewPortPivot"; using Fn = Fn_AdjustViewPortPivot; };
    ::System::Void AdjustViewPortPivot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_ADJUSTVIEWPORTPIVOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_ADJUSTVIEWPORTPIVOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AdjustContainerAnchorAndPivot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AdjustContainerAnchorAndPivot { static constexpr ::std::uintptr_t rva = 0xFE938C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AdjustContainerAnchorAndPivot"; using Fn = Fn_AdjustContainerAnchorAndPivot; };
    ::System::Void AdjustContainerAnchorAndPivot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_ADJUSTCONTAINERANCHORANDPIVOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_ADJUSTCONTAINERANCHORANDPIVOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AdjustItemAnchorAndPivot = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_AdjustItemAnchorAndPivot { static constexpr ::std::uintptr_t rva = 0xFE99D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AdjustItemAnchorAndPivot"; using Fn = Fn_AdjustItemAnchorAndPivot; };
    ::System::Void AdjustItemAnchorAndPivot(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_ADJUSTITEMANCHORANDPIVOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_ADJUSTITEMANCHORANDPIVOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitItemPool = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitItemPool { static constexpr ::std::uintptr_t rva = 0xFE93A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitItemPool"; using Fn = Fn_InitItemPool; };
    ::System::Void InitItemPool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_INITITEMPOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_INITITEMPOOL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_adjustObjectInstance = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_adjustObjectInstance { static constexpr ::std::uintptr_t rva = 0xFE99E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "adjustObjectInstance"; using Fn = Fn_adjustObjectInstance; };
    ::System::Void adjustObjectInstance(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_ADJUSTOBJECTINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_ADJUSTOBJECTINSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNewItemByRowColumn = ::SuperScrollView::LoopGridViewItem* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetNewItemByRowColumn { static constexpr ::std::uintptr_t rva = 0xFE962C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNewItemByRowColumn"; using Fn = Fn_GetNewItemByRowColumn; };
    ::SuperScrollView::LoopGridViewItem* GetNewItemByRowColumn(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_GETNEWITEMBYROWCOLUMN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopGridViewItem* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_GETNEWITEMBYROWCOLUMN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetCeilItemRowColumnAtGivenAbsPos = ::SuperScrollView::RowColumnPair (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_GetCeilItemRowColumnAtGivenAbsPos { static constexpr ::std::uintptr_t rva = 0xFE9AF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCeilItemRowColumnAtGivenAbsPos"; using Fn = Fn_GetCeilItemRowColumnAtGivenAbsPos; };
    ::SuperScrollView::RowColumnPair GetCeilItemRowColumnAtGivenAbsPos(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_GETCEILITEMROWCOLUMNATGIVENABSPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::RowColumnPair (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_GETCEILITEMROWCOLUMNATGIVENABSPOS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xFE9B050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateItemGroup = ::SuperScrollView::GridItemGroup* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreateItemGroup { static constexpr ::std::uintptr_t rva = 0xFE98430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateItemGroup"; using Fn = Fn_CreateItemGroup; };
    ::SuperScrollView::GridItemGroup* CreateItemGroup(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_CREATEITEMGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::GridItemGroup* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_CREATEITEMGROUP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetContainerMovedDistance = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_GetContainerMovedDistance { static constexpr ::std::uintptr_t rva = 0xFE9BFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetContainerMovedDistance"; using Fn = Fn_GetContainerMovedDistance; };
    ::UnityEngine::Vector2 GetContainerMovedDistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_GETCONTAINERMOVEDDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_GETCONTAINERMOVEDDISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetContainerVaildPos = ::UnityEngine::Vector2 (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_GetContainerVaildPos { static constexpr ::std::uintptr_t rva = 0xFE97AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetContainerVaildPos"; using Fn = Fn_GetContainerVaildPos; };
    ::UnityEngine::Vector2 GetContainerVaildPos(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_GETCONTAINERVAILDPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_GETCONTAINERVAILDPOS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateCurFrameItemRangeData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateCurFrameItemRangeData { static constexpr ::std::uintptr_t rva = 0xFE98030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCurFrameItemRangeData"; using Fn = Fn_UpdateCurFrameItemRangeData; };
    ::System::Void UpdateCurFrameItemRangeData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_UPDATECURFRAMEITEMRANGEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_UPDATECURFRAMEITEMRANGEDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateRowItemGroupForRecycleAndNew = ::System::Void (*)(void*, ::SuperScrollView::GridItemGroup*, const ::MethodInfo*);
    struct Hook_UpdateRowItemGroupForRecycleAndNew { static constexpr ::std::uintptr_t rva = 0xFE98490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateRowItemGroupForRecycleAndNew"; using Fn = Fn_UpdateRowItemGroupForRecycleAndNew; };
    ::System::Void UpdateRowItemGroupForRecycleAndNew(::SuperScrollView::GridItemGroup* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_UPDATEROWITEMGROUPFORRECYCLEANDNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SuperScrollView::GridItemGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_UPDATEROWITEMGROUPFORRECYCLEANDNEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AsyncUpdateRowItemGroupForRecycleAndNew = ::System::Collections::IEnumerator* (*)(void*, ::SuperScrollView::GridItemGroup*, const ::MethodInfo*);
    struct Hook_AsyncUpdateRowItemGroupForRecycleAndNew { static constexpr ::std::uintptr_t rva = 0xFE9C100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsyncUpdateRowItemGroupForRecycleAndNew"; using Fn = Fn_AsyncUpdateRowItemGroupForRecycleAndNew; };
    ::System::Collections::IEnumerator* AsyncUpdateRowItemGroupForRecycleAndNew(::SuperScrollView::GridItemGroup* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_ASYNCUPDATEROWITEMGROUPFORRECYCLEANDNEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::SuperScrollView::GridItemGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_ASYNCUPDATEROWITEMGROUPFORRECYCLEANDNEW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateColumnItemGroupForRecycleAndNew = ::System::Void (*)(void*, ::SuperScrollView::GridItemGroup*, const ::MethodInfo*);
    struct Hook_UpdateColumnItemGroupForRecycleAndNew { static constexpr ::std::uintptr_t rva = 0xFE98A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateColumnItemGroupForRecycleAndNew"; using Fn = Fn_UpdateColumnItemGroupForRecycleAndNew; };
    ::System::Void UpdateColumnItemGroupForRecycleAndNew(::SuperScrollView::GridItemGroup* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_UPDATECOLUMNITEMGROUPFORRECYCLEANDNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SuperScrollView::GridItemGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_UPDATECOLUMNITEMGROUPFORRECYCLEANDNEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetScrollbarListener = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetScrollbarListener { static constexpr ::std::uintptr_t rva = 0xFE934D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetScrollbarListener"; using Fn = Fn_SetScrollbarListener; };
    ::System::Void SetScrollbarListener(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_SETSCROLLBARLISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_SETSCROLLBARLISTENER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPointerDownInScrollBar = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_OnPointerDownInScrollBar { static constexpr ::std::uintptr_t rva = 0xFE9C1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPointerDownInScrollBar"; using Fn = Fn_OnPointerDownInScrollBar; };
    ::System::Void OnPointerDownInScrollBar(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_ONPOINTERDOWNINSCROLLBAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_ONPOINTERDOWNINSCROLLBAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnPointerUpInScrollBar = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_OnPointerUpInScrollBar { static constexpr ::std::uintptr_t rva = 0xFE9C230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPointerUpInScrollBar"; using Fn = Fn_OnPointerUpInScrollBar; };
    ::System::Void OnPointerUpInScrollBar(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_ONPOINTERUPINSCROLLBAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_ONPOINTERUPINSCROLLBAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindNearestItemWithLocalPos = ::SuperScrollView::RowColumnPair (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_FindNearestItemWithLocalPos { static constexpr ::std::uintptr_t rva = 0xFE9C2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindNearestItemWithLocalPos"; using Fn = Fn_FindNearestItemWithLocalPos; };
    ::SuperScrollView::RowColumnPair FindNearestItemWithLocalPos(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_FINDNEARESTITEMWITHLOCALPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::RowColumnPair (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_FINDNEARESTITEMWITHLOCALPOS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetItemSnapPivotLocalPos = ::UnityEngine::Vector2 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetItemSnapPivotLocalPos { static constexpr ::std::uintptr_t rva = 0xFE9C520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetItemSnapPivotLocalPos"; using Fn = Fn_GetItemSnapPivotLocalPos; };
    ::UnityEngine::Vector2 GetItemSnapPivotLocalPos(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_GETITEMSNAPPIVOTLOCALPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_GETITEMSNAPPIVOTLOCALPOS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetViewPortSnapPivotLocalPos = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_GetViewPortSnapPivotLocalPos { static constexpr ::std::uintptr_t rva = 0xFE9CBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetViewPortSnapPivotLocalPos"; using Fn = Fn_GetViewPortSnapPivotLocalPos; };
    ::UnityEngine::Vector2 GetViewPortSnapPivotLocalPos(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_GETVIEWPORTSNAPPIVOTLOCALPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_GETVIEWPORTSNAPPIVOTLOCALPOS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateNearestSnapItem = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateNearestSnapItem { static constexpr ::std::uintptr_t rva = 0xFE9D0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateNearestSnapItem"; using Fn = Fn_UpdateNearestSnapItem; };
    ::System::Void UpdateNearestSnapItem(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_UPDATENEARESTSNAPITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_UPDATENEARESTSNAPITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateFromSettingParam = ::System::Void (*)(void*, ::SuperScrollView::LoopGridViewSettingParam*, const ::MethodInfo*);
    struct Hook_UpdateFromSettingParam { static constexpr ::std::uintptr_t rva = 0xFE93190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateFromSettingParam"; using Fn = Fn_UpdateFromSettingParam; };
    ::System::Void UpdateFromSettingParam(::SuperScrollView::LoopGridViewSettingParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_UPDATEFROMSETTINGPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SuperScrollView::LoopGridViewSettingParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_UPDATEFROMSETTINGPARAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FinishSnapImmediately = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FinishSnapImmediately { static constexpr ::std::uintptr_t rva = 0xFE9D350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinishSnapImmediately"; using Fn = Fn_FinishSnapImmediately; };
    ::System::Void FinishSnapImmediately(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_FINISHSNAPIMMEDIATELY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_FINISHSNAPIMMEDIATELY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateSnapMove = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateSnapMove { static constexpr ::std::uintptr_t rva = 0xFE9B770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateSnapMove"; using Fn = Fn_UpdateSnapMove; };
    ::System::Void UpdateSnapMove(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_UPDATESNAPMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_UPDATESNAPMOVE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetShownGroup = ::SuperScrollView::GridItemGroup* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetShownGroup { static constexpr ::std::uintptr_t rva = 0xFE961F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShownGroup"; using Fn = Fn_GetShownGroup; };
    ::SuperScrollView::GridItemGroup* GetShownGroup(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_GETSHOWNGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::GridItemGroup* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_GETSHOWNGROUP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FillCurSnapData = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_FillCurSnapData { static constexpr ::std::uintptr_t rva = 0xFE9D800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillCurSnapData"; using Fn = Fn_FillCurSnapData; };
    ::System::Void FillCurSnapData(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_FILLCURSNAPDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_FILLCURSNAPDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateCurSnapData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateCurSnapData { static constexpr ::std::uintptr_t rva = 0xFE9D540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCurSnapData"; using Fn = Fn_UpdateCurSnapData; };
    ::System::Void UpdateCurSnapData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_UPDATECURSNAPDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_UPDATECURSNAPDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CanSnap = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanSnap { static constexpr ::std::uintptr_t rva = 0xFE9D3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanSnap"; using Fn = Fn_CanSnap; };
    ::System::Boolean CanSnap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_CANSNAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_CANSNAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOneItemGroupObj = ::SuperScrollView::GridItemGroup* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOneItemGroupObj { static constexpr ::std::uintptr_t rva = 0xFE9BF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOneItemGroupObj"; using Fn = Fn_GetOneItemGroupObj; };
    ::SuperScrollView::GridItemGroup* GetOneItemGroupObj(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_GETONEITEMGROUPOBJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::GridItemGroup* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_GETONEITEMGROUPOBJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RecycleOneItemGroupObj = ::System::Void (*)(void*, ::SuperScrollView::GridItemGroup*, const ::MethodInfo*);
    struct Hook_RecycleOneItemGroupObj { static constexpr ::std::uintptr_t rva = 0xFE99270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecycleOneItemGroupObj"; using Fn = Fn_RecycleOneItemGroupObj; };
    ::System::Void RecycleOneItemGroupObj(::SuperScrollView::GridItemGroup* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_RECYCLEONEITEMGROUPOBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SuperScrollView::GridItemGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_RECYCLEONEITEMGROUPOBJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemGroupList = ::Il2CppList<::SuperScrollView::GridItemGroup*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemGroupList { static constexpr ::std::uintptr_t rva = 0xFE9DA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemGroupList"; using Fn = Fn_get_ItemGroupList; };
    ::Il2CppList<::SuperScrollView::GridItemGroup*>* get_ItemGroupList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_ITEMGROUPLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::SuperScrollView::GridItemGroup*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_ITEMGROUPLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemPoolList = ::Il2CppList<::SuperScrollView::GridItemPool*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemPoolList { static constexpr ::std::uintptr_t rva = 0xFE9DA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemPoolList"; using Fn = Fn_get_ItemPoolList; };
    ::Il2CppList<::SuperScrollView::GridItemPool*>* get_ItemPoolList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_ITEMPOOLLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::SuperScrollView::GridItemPool*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_ITEMPOOLLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NewListViewItem_2 = ::SuperScrollView::LoopGridViewItem* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NewListViewItem_2 { static constexpr ::std::uintptr_t rva = 0xFE9DA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NewListViewItem"; using Fn = Fn_NewListViewItem_2; };
    ::SuperScrollView::LoopGridViewItem* NewListViewItem_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_NEWLISTVIEWITEM_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopGridViewItem* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_NEWLISTVIEWITEM_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SafeInitGridView = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, ::SuperScrollView::LoopGridViewSettingParam*, ::SuperScrollView::LoopGridViewInitParam*, ::XLua::LuaTable*, const ::MethodInfo*);
    struct Hook_SafeInitGridView { static constexpr ::std::uintptr_t rva = 0xFE9DE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeInitGridView"; using Fn = Fn_SafeInitGridView; };
    ::System::Void SafeInitGridView(::System::Int32 a1, ::Il2CppObject* a2, ::SuperScrollView::LoopGridViewSettingParam* a3, ::SuperScrollView::LoopGridViewInitParam* a4, ::XLua::LuaTable* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_SAFEINITGRIDVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, ::SuperScrollView::LoopGridViewSettingParam*, ::SuperScrollView::LoopGridViewInitParam*, ::XLua::LuaTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_SAFEINITGRIDVIEW_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SetupGridView = ::System::Void (*)(void*, ::Il2CppObject*, ::SuperScrollView::LoopGridViewSettingParam*, ::SuperScrollView::LoopGridViewInitParam*, const ::MethodInfo*);
    struct Hook_SetupGridView { static constexpr ::std::uintptr_t rva = 0xFE9E030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupGridView"; using Fn = Fn_SetupGridView; };
    ::System::Void SetupGridView(::Il2CppObject* a1, ::SuperScrollView::LoopGridViewSettingParam* a2, ::SuperScrollView::LoopGridViewInitParam* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_SETUPGRIDVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::SuperScrollView::LoopGridViewSettingParam*, ::SuperScrollView::LoopGridViewInitParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_SETUPGRIDVIEW_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_ChangeOnGetItemByRowColumn = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ChangeOnGetItemByRowColumn { static constexpr ::std::uintptr_t rva = 0xFE9DF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ChangeOnGetItemByRowColumn"; using Fn = Fn_m_ChangeOnGetItemByRowColumn; };
    ::System::Void m_ChangeOnGetItemByRowColumn(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_CHANGEONGETITEMBYROWCOLUMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_CHANGEONGETITEMBYROWCOLUMN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ChangeTable = ::System::Void (*)(void*, ::XLua::LuaTable*, const ::MethodInfo*);
    struct Hook_m_ChangeTable { static constexpr ::std::uintptr_t rva = 0xFE9DFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ChangeTable"; using Fn = Fn_m_ChangeTable; };
    ::System::Void m_ChangeTable(::XLua::LuaTable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_CHANGETABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::XLua::LuaTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_CHANGETABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFlexibleCount = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFlexibleCount { static constexpr ::std::uintptr_t rva = 0xFE9E270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFlexibleCount"; using Fn = Fn_get_IsFlexibleCount; };
    ::System::Boolean get_IsFlexibleCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_ISFLEXIBLECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_ISFLEXIBLECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFlexibleCount = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFlexibleCount { static constexpr ::std::uintptr_t rva = 0xFE9E280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFlexibleCount"; using Fn = Fn_set_IsFlexibleCount; };
    ::System::Void set_IsFlexibleCount(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_SET_ISFLEXIBLECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_SET_ISFLEXIBLECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateFlexibleFixedCount = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateFlexibleFixedCount { static constexpr ::std::uintptr_t rva = 0xFE9B210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateFlexibleFixedCount"; using Fn = Fn_m_UpdateFlexibleFixedCount; };
    ::System::Void m_UpdateFlexibleFixedCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_UPDATEFLEXIBLEFIXEDCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_UPDATEFLEXIBLEFIXEDCOUNT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FadeInOffset = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_FadeInOffset { static constexpr ::std::uintptr_t rva = 0xFE9E290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FadeInOffset"; using Fn = Fn_get_FadeInOffset; };
    ::System::Single get_FadeInOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_FADEINOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_FADEINOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FadeInOffset = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_FadeInOffset { static constexpr ::std::uintptr_t rva = 0xFE9E2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FadeInOffset"; using Fn = Fn_set_FadeInOffset; };
    ::System::Void set_FadeInOffset(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_SET_FADEINOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_SET_FADEINOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FadeInLength = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_FadeInLength { static constexpr ::std::uintptr_t rva = 0xFE9E2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FadeInLength"; using Fn = Fn_get_FadeInLength; };
    ::System::Single get_FadeInLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_FADEINLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_FADEINLENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FadeInLength = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_FadeInLength { static constexpr ::std::uintptr_t rva = 0xFE9E2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FadeInLength"; using Fn = Fn_set_FadeInLength; };
    ::System::Void set_FadeInLength(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_SET_FADEINLENGTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_SET_FADEINLENGTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearFadeIn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearFadeIn { static constexpr ::std::uintptr_t rva = 0xFE9E2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearFadeIn"; using Fn = Fn_ClearFadeIn; };
    ::System::Void ClearFadeIn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_CLEARFADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_CLEARFADEIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayFadeIn = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PlayFadeIn { static constexpr ::std::uintptr_t rva = 0xFE9E6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayFadeIn"; using Fn = Fn_PlayFadeIn; };
    ::System::Void PlayFadeIn(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_PLAYFADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_PLAYFADEIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TickFadeIn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TickFadeIn { static constexpr ::std::uintptr_t rva = 0xFE9BC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickFadeIn"; using Fn = Fn_m_TickFadeIn; };
    ::System::Void m_TickFadeIn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_TICKFADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_TICKFADEIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAutoFadeIn = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAutoFadeIn { static constexpr ::std::uintptr_t rva = 0xFE9F000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAutoFadeIn"; using Fn = Fn_get_IsAutoFadeIn; };
    ::System::Boolean get_IsAutoFadeIn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_ISAUTOFADEIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_ISAUTOFADEIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsAutoFadeIn = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsAutoFadeIn { static constexpr ::std::uintptr_t rva = 0xFE9F010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsAutoFadeIn"; using Fn = Fn_set_IsAutoFadeIn; };
    ::System::Void set_IsAutoFadeIn(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_SET_ISAUTOFADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_SET_ISAUTOFADEIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_isNeedFadeIn = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isNeedFadeIn { static constexpr ::std::uintptr_t rva = 0xFE9F020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isNeedFadeIn"; using Fn = Fn_get_isNeedFadeIn; };
    ::System::Boolean get_isNeedFadeIn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_ISNEEDFADEIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_ISNEEDFADEIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_isNeedFadeIn = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_isNeedFadeIn { static constexpr ::std::uintptr_t rva = 0xFE9F030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_isNeedFadeIn"; using Fn = Fn_set_isNeedFadeIn; };
    ::System::Void set_isNeedFadeIn(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_SET_ISNEEDFADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_SET_ISNEEDFADEIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xFE9F040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AutoAdaptItemSize = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AutoAdaptItemSize { static constexpr ::std::uintptr_t rva = 0xFE9F0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AutoAdaptItemSize"; using Fn = Fn_get_AutoAdaptItemSize; };
    ::System::Boolean get_AutoAdaptItemSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_AUTOADAPTITEMSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_AUTOADAPTITEMSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AutoAdaptItemSize = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_AutoAdaptItemSize { static constexpr ::std::uintptr_t rva = 0xFE9F0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AutoAdaptItemSize"; using Fn = Fn_set_AutoAdaptItemSize; };
    ::System::Void set_AutoAdaptItemSize(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_SET_AUTOADAPTITEMSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_SET_AUTOADAPTITEMSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshAllItemSizeOnScreenChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshAllItemSizeOnScreenChanged { static constexpr ::std::uintptr_t rva = 0xFE9B400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshAllItemSizeOnScreenChanged"; using Fn = Fn_RefreshAllItemSizeOnScreenChanged; };
    ::System::Void RefreshAllItemSizeOnScreenChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_REFRESHALLITEMSIZEONSCREENCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_REFRESHALLITEMSIZEONSCREENCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnRectTransformDimensionsChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRectTransformDimensionsChange { static constexpr ::std::uintptr_t rva = 0xFE9F0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnRectTransformDimensionsChange"; using Fn = Fn_OnRectTransformDimensionsChange; };
    ::System::Void OnRectTransformDimensionsChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DisableGamepad = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisableGamepad { static constexpr ::std::uintptr_t rva = 0xFE9F130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisableGamepad"; using Fn = Fn_get_DisableGamepad; };
    ::System::Boolean get_DisableGamepad(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_DISABLEGAMEPAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_DISABLEGAMEPAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DisableGamepad = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_DisableGamepad { static constexpr ::std::uintptr_t rva = 0xFE9F140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DisableGamepad"; using Fn = Fn_set_DisableGamepad; };
    ::System::Void set_DisableGamepad(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_SET_DISABLEGAMEPAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_SET_DISABLEGAMEPAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnItemRecycle = ::System::Boolean (*)(void*, ::SuperScrollView::LoopGridViewItem*, const ::MethodInfo*);
    struct Hook_OnItemRecycle { static constexpr ::std::uintptr_t rva = 0xFE99330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnItemRecycle"; using Fn = Fn_OnItemRecycle; };
    ::System::Boolean OnItemRecycle(::SuperScrollView::LoopGridViewItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_ONITEMRECYCLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::SuperScrollView::LoopGridViewItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_ONITEMRECYCLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearFocusCache = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearFocusCache { static constexpr ::std::uintptr_t rva = 0xFE97DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearFocusCache"; using Fn = Fn_ClearFocusCache; };
    ::System::Void ClearFocusCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_CLEARFOCUSCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_CLEARFOCUSCACHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAnimatorButtonSelected = ::System::Void (*)(void*, ::RPG::Client::AnimatorButton*, const ::MethodInfo*);
    struct Hook_OnAnimatorButtonSelected { static constexpr ::std::uintptr_t rva = 0xFE9F1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAnimatorButtonSelected"; using Fn = Fn_OnAnimatorButtonSelected; };
    ::System::Void OnAnimatorButtonSelected(::RPG::Client::AnimatorButton* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_ONANIMATORBUTTONSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AnimatorButton*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_ONANIMATORBUTTONSELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnItemNew = ::System::Void (*)(void*, ::SuperScrollView::LoopGridViewItem*, const ::MethodInfo*);
    struct Hook_OnItemNew { static constexpr ::std::uintptr_t rva = 0xFE99F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnItemNew"; using Fn = Fn_OnItemNew; };
    ::System::Void OnItemNew(::SuperScrollView::LoopGridViewItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_ONITEMNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SuperScrollView::LoopGridViewItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_ONITEMNEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AsyncPrepareItemCount = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AsyncPrepareItemCount { static constexpr ::std::uintptr_t rva = 0xFE9F880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsyncPrepareItemCount"; using Fn = Fn_AsyncPrepareItemCount; };
    ::System::Void AsyncPrepareItemCount(::System::Int32 a1, ::System::Int32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_ASYNCPREPAREITEMCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_ASYNCPREPAREITEMCOUNT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PrepareInstanceItem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PrepareInstanceItem { static constexpr ::std::uintptr_t rva = 0xFE9BD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareInstanceItem"; using Fn = Fn_PrepareInstanceItem; };
    ::System::Void PrepareInstanceItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_PREPAREINSTANCEITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_PREPAREINSTANCEITEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AsyncSetListItemCount = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AsyncSetListItemCount { static constexpr ::std::uintptr_t rva = 0xFE9F940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsyncSetListItemCount"; using Fn = Fn_AsyncSetListItemCount; };
    ::System::Void AsyncSetListItemCount(::System::Int32 a1, ::System::Boolean a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_ASYNCSETLISTITEMCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_ASYNCSETLISTITEMCOUNT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnSetListItemFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSetListItemFinish { static constexpr ::std::uintptr_t rva = 0xFE9FCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSetListItemFinish"; using Fn = Fn_OnSetListItemFinish; };
    ::System::Void OnSetListItemFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_ONSETLISTITEMFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_ONSETLISTITEMFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_finishSetFinishCoroutine = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_finishSetFinishCoroutine { static constexpr ::std::uintptr_t rva = 0xFE94370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "finishSetFinishCoroutine"; using Fn = Fn_finishSetFinishCoroutine; };
    ::System::Void finishSetFinishCoroutine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_FINISHSETFINISHCOROUTINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_FINISHSETFINISHCOROUTINE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InAsyncSetItemCount = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_InAsyncSetItemCount { static constexpr ::std::uintptr_t rva = 0xFE9FD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InAsyncSetItemCount"; using Fn = Fn_get_InAsyncSetItemCount; };
    ::System::Boolean get_InAsyncSetItemCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_INASYNCSETITEMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_INASYNCSETITEMCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xFE9FDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CLearAll = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CLearAll { static constexpr ::std::uintptr_t rva = 0xFE9FDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLearAll"; using Fn = Fn_CLearAll; };
    ::System::Void CLearAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_CLEARALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_CLEARALL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xFEA0120u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xFEA0160u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_ItemPreviewCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemPreviewCount { static constexpr ::std::uintptr_t rva = 0xFEA01B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemPreviewCount"; using Fn = Fn_get_ItemPreviewCount; };
    ::System::Int32 get_ItemPreviewCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_ITEMPREVIEWCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_ITEMPREVIEWCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemPreviewCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ItemPreviewCount { static constexpr ::std::uintptr_t rva = 0xFEA01C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemPreviewCount"; using Fn = Fn_set_ItemPreviewCount; };
    ::System::Void set_ItemPreviewCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_SET_ITEMPREVIEWCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_SET_ITEMPREVIEWCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsIgnoreTransDirtyWait = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsIgnoreTransDirtyWait { static constexpr ::std::uintptr_t rva = 0xFEA0220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsIgnoreTransDirtyWait"; using Fn = Fn_get_IsIgnoreTransDirtyWait; };
    ::System::Boolean get_IsIgnoreTransDirtyWait(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_ISIGNORETRANSDIRTYWAIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_ISIGNORETRANSDIRTYWAIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsIgnoreTransDirtyWait = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsIgnoreTransDirtyWait { static constexpr ::std::uintptr_t rva = 0xFEA0230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsIgnoreTransDirtyWait"; using Fn = Fn_set_IsIgnoreTransDirtyWait; };
    ::System::Void set_IsIgnoreTransDirtyWait(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_SET_ISIGNORETRANSDIRTYWAIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_SET_ISIGNORETRANSDIRTYWAIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsNaviToNextLine = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNaviToNextLine { static constexpr ::std::uintptr_t rva = 0xFEA0240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNaviToNextLine"; using Fn = Fn_get_IsNaviToNextLine; };
    ::System::Boolean get_IsNaviToNextLine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_ISNAVITONEXTLINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_ISNAVITONEXTLINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsNaviToNextLine = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsNaviToNextLine { static constexpr ::std::uintptr_t rva = 0xFEA0250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsNaviToNextLine"; using Fn = Fn_set_IsNaviToNextLine; };
    ::System::Void set_IsNaviToNextLine(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_SET_ISNAVITONEXTLINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_SET_ISNAVITONEXTLINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPCPlatformSize = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPCPlatformSize { static constexpr ::std::uintptr_t rva = 0xFEA0260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPCPlatformSize"; using Fn = Fn_get_IsPCPlatformSize; };
    ::System::Boolean get_IsPCPlatformSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_ISPCPLATFORMSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_ISPCPLATFORMSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsPCPlatformSize = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPCPlatformSize { static constexpr ::std::uintptr_t rva = 0xFEA0270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPCPlatformSize"; using Fn = Fn_set_IsPCPlatformSize; };
    ::System::Void set_IsPCPlatformSize(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_SET_ISPCPLATFORMSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_SET_ISPCPLATFORMSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MItemSize = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MItemSize { static constexpr ::std::uintptr_t rva = 0xFE92650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MItemSize"; using Fn = Fn_get_MItemSize; };
    ::UnityEngine::Vector2 get_MItemSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_MITEMSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_GET_MITEMSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MItemSize = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_MItemSize { static constexpr ::std::uintptr_t rva = 0xFE97A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MItemSize"; using Fn = Fn_set_MItemSize; };
    ::System::Void set_MItemSize(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_SET_MITEMSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_SET_MITEMSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsRepeatUpdate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsRepeatUpdate { static constexpr ::std::uintptr_t rva = 0xFE96C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRepeatUpdate"; using Fn = Fn_IsRepeatUpdate; };
    ::System::Boolean IsRepeatUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_ISREPEATUPDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_ISREPEATUPDATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkNextFrameRefresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkNextFrameRefresh { static constexpr ::std::uintptr_t rva = 0xFEA0280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkNextFrameRefresh"; using Fn = Fn_MarkNextFrameRefresh; };
    ::System::Void MarkNextFrameRefresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_MARKNEXTFRAMEREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_MARKNEXTFRAMEREFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsInIgroreRefresh = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInIgroreRefresh { static constexpr ::std::uintptr_t rva = 0xFEA02D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInIgroreRefresh"; using Fn = Fn_IsInIgroreRefresh; };
    ::System::Boolean IsInIgroreRefresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_ISINIGROREREFRESH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_ISINIGROREREFRESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshDirtyCheck = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshDirtyCheck { static constexpr ::std::uintptr_t rva = 0xFE9B390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshDirtyCheck"; using Fn = Fn_RefreshDirtyCheck; };
    ::System::Void RefreshDirtyCheck(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_REFRESHDIRTYCHECK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_REFRESHDIRTYCHECK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsItemWithinViewport = ::System::Boolean (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_IsItemWithinViewport { static constexpr ::std::uintptr_t rva = 0xFEA0320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsItemWithinViewport"; using Fn = Fn_IsItemWithinViewport; };
    ::System::Boolean IsItemWithinViewport(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_ISITEMWITHINVIEWPORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_ISITEMWITHINVIEWPORT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsItemOutOfViewPort = ::System::Boolean (*)(void*, ::SuperScrollView::LoopGridViewItem*, ::System::Single, const ::MethodInfo*);
    struct Hook_IsItemOutOfViewPort { static constexpr ::std::uintptr_t rva = 0xFEA03B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsItemOutOfViewPort"; using Fn = Fn_IsItemOutOfViewPort; };
    ::System::Boolean IsItemOutOfViewPort(::SuperScrollView::LoopGridViewItem* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_ISITEMOUTOFVIEWPORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::SuperScrollView::LoopGridViewItem*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_ISITEMOUTOFVIEWPORT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoopGridView) == 0x230, "LoopGridView size mismatch");
static_assert(offsetof(LoopGridView, mItemPoolDict) == 0x18, "LoopGridView.mItemPoolDict offset mismatch");
static_assert(offsetof(LoopGridView, mItemPoolList) == 0x20, "LoopGridView.mItemPoolList offset mismatch");
static_assert(offsetof(LoopGridView, mItemPrefabDataList) == 0x28, "LoopGridView.mItemPrefabDataList offset mismatch");
static_assert(offsetof(LoopGridView, mArrangeType) == 0x30, "LoopGridView.mArrangeType offset mismatch");
static_assert(offsetof(LoopGridView, mContainerTrans) == 0x38, "LoopGridView.mContainerTrans offset mismatch");
static_assert(offsetof(LoopGridView, mScrollRect) == 0x40, "LoopGridView.mScrollRect offset mismatch");
static_assert(offsetof(LoopGridView, mScrollRectTransform) == 0x48, "LoopGridView.mScrollRectTransform offset mismatch");
static_assert(offsetof(LoopGridView, mViewPortRectTransform) == 0x50, "LoopGridView.mViewPortRectTransform offset mismatch");
static_assert(offsetof(LoopGridView, mItemTotalCount) == 0x58, "LoopGridView.mItemTotalCount offset mismatch");
static_assert(offsetof(LoopGridView, mFixedRowOrColumnCount) == 0x5C, "LoopGridView.mFixedRowOrColumnCount offset mismatch");
static_assert(offsetof(LoopGridView, mPadding) == 0x60, "LoopGridView.mPadding offset mismatch");
static_assert(offsetof(LoopGridView, mItemPadding) == 0x68, "LoopGridView.mItemPadding offset mismatch");
static_assert(offsetof(LoopGridView, mItemSize) == 0x70, "LoopGridView.mItemSize offset mismatch");
static_assert(offsetof(LoopGridView, mItemRecycleDistance) == 0x78, "LoopGridView.mItemRecycleDistance offset mismatch");
static_assert(offsetof(LoopGridView, mItemSizeWithPadding) == 0x80, "LoopGridView.mItemSizeWithPadding offset mismatch");
static_assert(offsetof(LoopGridView, mStartPadding) == 0x88, "LoopGridView.mStartPadding offset mismatch");
static_assert(offsetof(LoopGridView, mEndPadding) == 0x90, "LoopGridView.mEndPadding offset mismatch");
static_assert(offsetof(LoopGridView, mOnGetItemByRowColumn) == 0x98, "LoopGridView.mOnGetItemByRowColumn offset mismatch");
static_assert(offsetof(LoopGridView, mLuaTable) == 0xA0, "LoopGridView.mLuaTable offset mismatch");
static_assert(offsetof(LoopGridView, mItemGroupObjPool) == 0xA8, "LoopGridView.mItemGroupObjPool offset mismatch");
static_assert(offsetof(LoopGridView, mItemGroupList) == 0xB0, "LoopGridView.mItemGroupList offset mismatch");
static_assert(offsetof(LoopGridView, mIsDraging) == 0xB8, "LoopGridView.mIsDraging offset mismatch");
static_assert(offsetof(LoopGridView, mRowCount) == 0xBC, "LoopGridView.mRowCount offset mismatch");
static_assert(offsetof(LoopGridView, mColumnCount) == 0xC0, "LoopGridView.mColumnCount offset mismatch");
static_assert(offsetof(LoopGridView, mOnBeginDragAction) == 0xC8, "LoopGridView.mOnBeginDragAction offset mismatch");
static_assert(offsetof(LoopGridView, mOnDragingAction) == 0xD0, "LoopGridView.mOnDragingAction offset mismatch");
static_assert(offsetof(LoopGridView, mOnEndDragAction) == 0xD8, "LoopGridView.mOnEndDragAction offset mismatch");
static_assert(offsetof(LoopGridView, mOnEndPlayFadeInAction) == 0xE0, "LoopGridView.mOnEndPlayFadeInAction offset mismatch");
static_assert(offsetof(LoopGridView, mOnFadeInEndAction) == 0xE8, "LoopGridView.mOnFadeInEndAction offset mismatch");
static_assert(offsetof(LoopGridView, mSmoothDumpVel) == 0xF0, "LoopGridView.mSmoothDumpVel offset mismatch");
static_assert(offsetof(LoopGridView, mSmoothDumpRate) == 0xF4, "LoopGridView.mSmoothDumpRate offset mismatch");
static_assert(offsetof(LoopGridView, mSnapFinishThreshold) == 0xF8, "LoopGridView.mSnapFinishThreshold offset mismatch");
static_assert(offsetof(LoopGridView, mSnapVecThreshold) == 0xFC, "LoopGridView.mSnapVecThreshold offset mismatch");
static_assert(offsetof(LoopGridView, mItemSnapEnable) == 0x100, "LoopGridView.mItemSnapEnable offset mismatch");
static_assert(offsetof(LoopGridView, mGridFixedType) == 0x104, "LoopGridView.mGridFixedType offset mismatch");
static_assert(offsetof(LoopGridView, mOnSnapItemFinished) == 0x108, "LoopGridView.mOnSnapItemFinished offset mismatch");
static_assert(offsetof(LoopGridView, mOnSnapNearestChanged) == 0x110, "LoopGridView.mOnSnapNearestChanged offset mismatch");
static_assert(offsetof(LoopGridView, OnRecyeleItem) == 0x118, "LoopGridView.OnRecyeleItem offset mismatch");
static_assert(offsetof(LoopGridView, mLeftSnapUpdateExtraCount) == 0x120, "LoopGridView.mLeftSnapUpdateExtraCount offset mismatch");
static_assert(offsetof(LoopGridView, mViewPortSnapPivot) == 0x124, "LoopGridView.mViewPortSnapPivot offset mismatch");
static_assert(offsetof(LoopGridView, mItemSnapPivot) == 0x12C, "LoopGridView.mItemSnapPivot offset mismatch");
static_assert(offsetof(LoopGridView, mCurSnapData) == 0x138, "LoopGridView.mCurSnapData offset mismatch");
static_assert(offsetof(LoopGridView, mLastSnapCheckPos) == 0x140, "LoopGridView.mLastSnapCheckPos offset mismatch");
static_assert(offsetof(LoopGridView, mListViewInited) == 0x14C, "LoopGridView.mListViewInited offset mismatch");
static_assert(offsetof(LoopGridView, mListUpdateCheckFrameCount) == 0x150, "LoopGridView.mListUpdateCheckFrameCount offset mismatch");
static_assert(offsetof(LoopGridView, mCurFrameItemRangeData) == 0x158, "LoopGridView.mCurFrameItemRangeData offset mismatch");
static_assert(offsetof(LoopGridView, mNeedCheckContentPosLeftCount) == 0x160, "LoopGridView.mNeedCheckContentPosLeftCount offset mismatch");
static_assert(offsetof(LoopGridView, mScrollBarClickEventListener1) == 0x168, "LoopGridView.mScrollBarClickEventListener1 offset mismatch");
static_assert(offsetof(LoopGridView, mScrollBarClickEventListener2) == 0x170, "LoopGridView.mScrollBarClickEventListener2 offset mismatch");
static_assert(offsetof(LoopGridView, mCurSnapNearestItemRowColumn) == 0x178, "LoopGridView.mCurSnapNearestItemRowColumn offset mismatch");
static_assert(offsetof(LoopGridView, flexibleCountChecked) == 0x180, "LoopGridView.flexibleCountChecked offset mismatch");
static_assert(offsetof(LoopGridView, lastDirty) == 0x181, "LoopGridView.lastDirty offset mismatch");
static_assert(offsetof(LoopGridView, InTransformChange) == 0x182, "LoopGridView.InTransformChange offset mismatch");
static_assert(offsetof(LoopGridView, _isFlexibleCount) == 0x183, "LoopGridView._isFlexibleCount offset mismatch");
static_assert(offsetof(LoopGridView, _fadeInBeginStamp) == 0x184, "LoopGridView._fadeInBeginStamp offset mismatch");
static_assert(offsetof(LoopGridView, _fadeInEndStamp) == 0x188, "LoopGridView._fadeInEndStamp offset mismatch");
static_assert(offsetof(LoopGridView, _isInFadeIn) == 0x18C, "LoopGridView._isInFadeIn offset mismatch");
static_assert(offsetof(LoopGridView, _fadeInOffset) == 0x190, "LoopGridView._fadeInOffset offset mismatch");
static_assert(offsetof(LoopGridView, _fadeInLength) == 0x194, "LoopGridView._fadeInLength offset mismatch");
static_assert(offsetof(LoopGridView, _isAutoFadeIn) == 0x198, "LoopGridView._isAutoFadeIn offset mismatch");
static_assert(offsetof(LoopGridView, _isNeedFadeIn) == 0x199, "LoopGridView._isNeedFadeIn offset mismatch");
static_assert(offsetof(LoopGridView, _isStopedInFadeIn) == 0x19A, "LoopGridView._isStopedInFadeIn offset mismatch");
static_assert(offsetof(LoopGridView, _autoAdaptItemSize) == 0x19B, "LoopGridView._autoAdaptItemSize offset mismatch");
static_assert(offsetof(LoopGridView, _isAutoCenter) == 0x19C, "LoopGridView._isAutoCenter offset mismatch");
static_assert(offsetof(LoopGridView, m_DisableGamepad_k_u_BackingField) == 0x19D, "LoopGridView.m_DisableGamepad_k_u_BackingField offset mismatch");
static_assert(offsetof(LoopGridView, NaviMapDict) == 0x1A0, "LoopGridView.NaviMapDict offset mismatch");
static_assert(offsetof(LoopGridView, cachedFocused) == 0x1A8, "LoopGridView.cachedFocused offset mismatch");
static_assert(offsetof(LoopGridView, focusedRowColumn) == 0x1AC, "LoopGridView.focusedRowColumn offset mismatch");
static_assert(offsetof(LoopGridView, waitingRowColumn) == 0x1B4, "LoopGridView.waitingRowColumn offset mismatch");
static_assert(offsetof(LoopGridView, defaultRowColumn) == 0x1BC, "LoopGridView.defaultRowColumn offset mismatch");
static_assert(offsetof(LoopGridView, focusedInstanceID) == 0x1C4, "LoopGridView.focusedInstanceID offset mismatch");
static_assert(offsetof(LoopGridView, focusedFrameCount) == 0x1C8, "LoopGridView.focusedFrameCount offset mismatch");
static_assert(offsetof(LoopGridView, inNaviSelect) == 0x1CC, "LoopGridView.inNaviSelect offset mismatch");
static_assert(offsetof(LoopGridView, mPreparePoolItemCount) == 0x1D0, "LoopGridView.mPreparePoolItemCount offset mismatch");
static_assert(offsetof(LoopGridView, mPerFrameCount) == 0x1D4, "LoopGridView.mPerFrameCount offset mismatch");
static_assert(offsetof(LoopGridView, mPreparePrefabIndex) == 0x1D8, "LoopGridView.mPreparePrefabIndex offset mismatch");
static_assert(offsetof(LoopGridView, prepareAction) == 0x1E0, "LoopGridView.prepareAction offset mismatch");
static_assert(offsetof(LoopGridView, mInPrepare) == 0x1E8, "LoopGridView.mInPrepare offset mismatch");
static_assert(offsetof(LoopGridView, inAsyncSetItemCount) == 0x1E9, "LoopGridView.inAsyncSetItemCount offset mismatch");
static_assert(offsetof(LoopGridView, onSetCountFinish) == 0x1F0, "LoopGridView.onSetCountFinish offset mismatch");
static_assert(offsetof(LoopGridView, setCountCoroutine) == 0x1F8, "LoopGridView.setCountCoroutine offset mismatch");
static_assert(offsetof(LoopGridView, setCountRestPos) == 0x200, "LoopGridView.setCountRestPos offset mismatch");
static_assert(offsetof(LoopGridView, setCountYeildCount) == 0x204, "LoopGridView.setCountYeildCount offset mismatch");
static_assert(offsetof(LoopGridView, mItemPreviewCount) == 0x208, "LoopGridView.mItemPreviewCount offset mismatch");
static_assert(offsetof(LoopGridView, isInProfile) == 0x20C, "LoopGridView.isInProfile offset mismatch");
static_assert(offsetof(LoopGridView, isIgnoreTransDirtyWait) == 0x20D, "LoopGridView.isIgnoreTransDirtyWait offset mismatch");
static_assert(offsetof(LoopGridView, isNaviToNextLine) == 0x20E, "LoopGridView.isNaviToNextLine offset mismatch");
static_assert(offsetof(LoopGridView, isPCPlatformSize) == 0x20F, "LoopGridView.isPCPlatformSize offset mismatch");
static_assert(offsetof(LoopGridView, mPCItemSize) == 0x210, "LoopGridView.mPCItemSize offset mismatch");
static_assert(offsetof(LoopGridView, isRowNaviLoop) == 0x218, "LoopGridView.isRowNaviLoop offset mismatch");
static_assert(offsetof(LoopGridView, lastUpdateFrame) == 0x21C, "LoopGridView.lastUpdateFrame offset mismatch");
static_assert(offsetof(LoopGridView, mMarkRefresh) == 0x220, "LoopGridView.mMarkRefresh offset mismatch");
static_assert(offsetof(LoopGridView, tempPoints) == 0x228, "LoopGridView.tempPoints offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SuperScrollView
