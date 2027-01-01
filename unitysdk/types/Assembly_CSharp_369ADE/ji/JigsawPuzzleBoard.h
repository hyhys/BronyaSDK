#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/in/InteractPuzzleBoardBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_CTOR_OFFSET UNITYSDK_OFFSET(0xF129A40)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_CCTOR_OFFSET UNITYSDK_OFFSET(0xF129BF0)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_INITPUZZLE_OFFSET UNITYSDK_OFFSET(0xF11CE30)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_STARTPUZZLE_OFFSET UNITYSDK_OFFSET(0xF11D7D0)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_LATEUPDATEPUZZLE_OFFSET UNITYSDK_OFFSET(0xF11E2C0)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ONPUZZLEINTERACTUPDATE_OFFSET UNITYSDK_OFFSET(0xF11EAB0)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ONQUIT_OFFSET UNITYSDK_OFFSET(0xF1200E0)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ISPUZZLEFINISH_OFFSET UNITYSDK_OFFSET(0xF1209C0)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF120A10)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ONEVENT_OFFSET UNITYSDK_OFFSET(0xF120ED0)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ONSETFINISHPUZZLE_OFFSET UNITYSDK_OFFSET(0xF121250)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ONNOTIFYSWITCHTOJOYSTICK_OFFSET UNITYSDK_OFFSET(0xF121310)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ONCONTROLLERJOYSTICKINPUT_OFFSET UNITYSDK_OFFSET(0xF121CE0)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ONCONTROLLERJOYSTICKRELEASE_OFFSET UNITYSDK_OFFSET(0xF1220C0)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ONCONTROLLERPRESSMENUCONFIRM_OFFSET UNITYSDK_OFFSET(0xF122120)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ONCONTROLLERPRESSMENUCANCEL_OFFSET UNITYSDK_OFFSET(0xF122720)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ONCONTROLLERPRESSX_OFFSET UNITYSDK_OFFSET(0xF122920)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ONCONTROLLERPRESSMENU_OFFSET UNITYSDK_OFFSET(0xF122D40)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ONHOVERITEM_OFFSET UNITYSDK_OFFSET(0xF123030)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ONSELECTITEM_OFFSET UNITYSDK_OFFSET(0xF123540)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ONSELECTITEMUP_OFFSET UNITYSDK_OFFSET(0xF1235F0)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ONDRAGGINGITEMBEGIN_OFFSET UNITYSDK_OFFSET(0xF123910)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ONDRAGGINGITEMEND_OFFSET UNITYSDK_OFFSET(0xF121940)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ONDRAGGINGITEM_OFFSET UNITYSDK_OFFSET(0xF124220)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_SETINTERACTON_OFFSET UNITYSDK_OFFSET(0xF120460)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_SETGAMEFINISH_OFFSET UNITYSDK_OFFSET(0xF1212D0)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_REGENBOARD_OFFSET UNITYSDK_OFFSET(0xF124670)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_REFRESHBOARD_OFFSET UNITYSDK_OFFSET(0xF1246B0)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_REFRESHITEMS_OFFSET UNITYSDK_OFFSET(0xF124940)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_SETANIMATORSENABLE_OFFSET UNITYSDK_OFFSET(0xF11D650)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_RESET_OFFSET UNITYSDK_OFFSET(0xF11D420)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ISVERTICALMODE_OFFSET UNITYSDK_OFFSET(0xF125370)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_SETACTIVEITEM_OFFSET UNITYSDK_OFFSET(0xF122380)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_RELEASELASTACTIVEITEM_OFFSET UNITYSDK_OFFSET(0xF1238A0)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_GETACTIVEITEM_OFFSET UNITYSDK_OFFSET(0xF1253C0)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_CREATEMOVEABLEITEMFROMUI_OFFSET UNITYSDK_OFFSET(0xF125410)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_TRYAUTOABSORBITEM_OFFSET UNITYSDK_OFFSET(0xF123B00)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_SETCURSORACTIVE_OFFSET UNITYSDK_OFFSET(0xF121780)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ISCURSORACTIVE_OFFSET UNITYSDK_OFFSET(0xF11FC70)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_SETCURSORVISIBLE_OFFSET UNITYSDK_OFFSET(0xF124600)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_SHOWJOYSTICKCURSOR_OFFSET UNITYSDK_OFFSET(0xF126580)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_SHOWDEFAULTCURSOR_OFFSET UNITYSDK_OFFSET(0xF1214D0)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_TRYHIGHLIGHTCURSOR_OFFSET UNITYSDK_OFFSET(0xF11FCE0)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_CLEARALLMOVEALBEITEMS_OFFSET UNITYSDK_OFFSET(0xF1266D0)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ROTATEONCE_OFFSET UNITYSDK_OFFSET(0xF126720)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_GETINBOXITEMS_OFFSET UNITYSDK_OFFSET(0xF126770)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_GETINBOXITEMSCOUNT_OFFSET UNITYSDK_OFFSET(0xF126A30)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_SETUIRECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0xF126B20)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_SETINNERUIRECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0xF126B70)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_TRYAUTOABSORBPENDINGITEMS_OFFSET UNITYSDK_OFFSET(0xF126BC0)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_TRYGETBOARDLOCALPOS_OFFSET UNITYSDK_OFFSET(0xF125E40)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ONARTMODELLOAD_OFFSET UNITYSDK_OFFSET(0xF126C80)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ONARTMODELUNLOAD_OFFSET UNITYSDK_OFFSET(0xF126D30)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_OVERRIDEARTMODELPOSEANIMATION_OFFSET UNITYSDK_OFFSET(0xF124E10)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_RESETARTMODELPOSEANIMATION_OFFSET UNITYSDK_OFFSET(0xF120D70)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_INITBACKGROUNDHINT_OFFSET UNITYSDK_OFFSET(0xF124C70)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_FOLLOWATTACHPOINT_OFFSET UNITYSDK_OFFSET(0xF11E880)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_INITFRAMERECTS_OFFSET UNITYSDK_OFFSET(0xF11DB90)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_CONFIGBOARDITEM_OFFSET UNITYSDK_OFFSET(0xF126DE0)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_GETBOARDITEM_OFFSET UNITYSDK_OFFSET(0xF127120)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_GETSUCCESSITEM_OFFSET UNITYSDK_OFFSET(0xF127210)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_GETMOVEABLEITEM_OFFSET UNITYSDK_OFFSET(0xF1274B0)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ISMOVEABLEITEMALREADYCREATED_OFFSET UNITYSDK_OFFSET(0xF125C70)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ISFULLBOARDITEM_OFFSET UNITYSDK_OFFSET(0xF127750)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ISTARGETFULL_OFFSET UNITYSDK_OFFSET(0xF1277E0)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_HASFULLNEIGHBOURBOARDITEM_OFFSET UNITYSDK_OFFSET(0xF127850)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ISSHAPEMATCH_OFFSET UNITYSDK_OFFSET(0xF127AD0)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ISINAUTOABSORBAREA_OFFSET UNITYSDK_OFFSET(0xF11F720)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ISINBOARDAREA_OFFSET UNITYSDK_OFFSET(0xF11FBE0)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_RETURNITEMTOUIBOX_OFFSET UNITYSDK_OFFSET(0xF11F5F0)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_RETURNCURSORTOUIBOX_OFFSET UNITYSDK_OFFSET(0xF1228C0)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_RETURNALLITEMSTOUIBOX_OFFSET UNITYSDK_OFFSET(0xF122E00)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_CHECKISGAMEFINISH_OFFSET UNITYSDK_OFFSET(0xF127BD0)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ONGAMEFINISH_OFFSET UNITYSDK_OFFSET(0xF127CE0)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_HIGHLIGHTPUZZLEBOARD_OFFSET UNITYSDK_OFFSET(0xF11E030)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_HIGHLIGHTROATETIP_OFFSET UNITYSDK_OFFSET(0xF126340)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_SETMOVEABLEITEMORDER2TOP_OFFSET UNITYSDK_OFFSET(0xF123420)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_REFRESHMOVEITEMSRENDERORDER_OFFSET UNITYSDK_OFFSET(0xF128100)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_LOADSUCCESSEFFECT_OFFSET UNITYSDK_OFFSET(0xF127DD0)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_LOADBOARDEFFECT_OFFSET UNITYSDK_OFFSET(0xF11DC70)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_LOADCURSORITEM_OFFSET UNITYSDK_OFFSET(0xF124370)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_SHOWJOYSTICKCURSOR_OFFSET_2 UNITYSDK_OFFSET(0xF122590)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_INITDISSOLVEPARAMS_OFFSET UNITYSDK_OFFSET(0xF128310)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_HIDEOUTLINE_OFFSET UNITYSDK_OFFSET(0xF128CA0)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_SETBOARDDISSOLVERATE_OFFSET UNITYSDK_OFFSET(0xF128E80)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_SETFRAMEDISSOLVERATE_OFFSET UNITYSDK_OFFSET(0xF129070)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_SETDISSOLVEPROGRESS_OFFSET UNITYSDK_OFFSET(0xF11E5E0)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_PLAYDISSOLVECURVEANIMATION_OFFSET UNITYSDK_OFFSET(0xF129200)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_SETBOARDOUTLINEOFFSET_OFFSET UNITYSDK_OFFSET(0xF129420)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_TRIGGEROUTLINEFADEPERFORM_OFFSET UNITYSDK_OFFSET(0xF129610)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_PLAYOUTLINEFADEANIAMTION_OFFSET UNITYSDK_OFFSET(0xF1210C0)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_LOCALPOS2WORLDPOS_OFFSET UNITYSDK_OFFSET(0xF129770)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_WORLDPOS2SCREENPOS_OFFSET UNITYSDK_OFFSET(0xF129840)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_LOCALPOS2SCREENPOS_OFFSET UNITYSDK_OFFSET(0xF122450)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_TRYUPDATECURLOCALPOSITION_OFFSET UNITYSDK_OFFSET(0xF122000)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_BLOCKCOORD2LOCALPOS_OFFSET UNITYSDK_OFFSET(0xF1264D0)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_LOCALPOS2BLOCKCOORD_OFFSET UNITYSDK_OFFSET(0xF126400)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_LOCALPOS2FRAMEPOS_OFFSET UNITYSDK_OFFSET(0xF129920)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_FRAMEPOS2LOCALPOS_OFFSET UNITYSDK_OFFSET(0xF1299B0)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_GETCLAMPEDPOINT_OFFSET UNITYSDK_OFFSET(0xF123F10)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_JIGSAWPUZZLEBEGINDATAREPORT_OFFSET UNITYSDK_OFFSET(0xF11E180)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_JIGSAWPUZZLEENDDATAREPORT_OFFSET UNITYSDK_OFFSET(0xF1206A0)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_LOADJIGSAWCONFIG_OFFSET UNITYSDK_OFFSET(0xF11D350)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ONEVENT_B_7_0_OFFSET UNITYSDK_OFFSET(0xF129C20)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ONCONTROLLERPRESSX_B_14_0_OFFSET UNITYSDK_OFFSET(0xF129CA0)

namespace RPG::Client::Prop {
namespace offsets {
struct JigsawPuzzleBoard_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83290u;
    static constexpr ::std::size_t kSize = 0x270u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PuzzleWidth = 0xB0u;
    static constexpr ::std::size_t kField_PuzzleHeight = 0xB4u;
    static constexpr ::std::size_t kField_BlockSize = 0xB8u;
    static constexpr ::std::size_t kField_BlockPadding = 0xBCu;
    static constexpr ::std::size_t kField_InitBlockPosition = 0xC0u;
    static constexpr ::std::size_t kField_AutoAbsorbRange = 0xCCu;
    static constexpr ::std::size_t kField_PoseOverrideClipName = 0xD0u;
    static constexpr ::std::size_t kField_BoardRoot = 0xD8u;
    static constexpr ::std::size_t kField_MoveablesRoot = 0xE0u;
    static constexpr ::std::size_t kField_ItemPrefab = 0xE8u;
    static constexpr ::std::size_t kField_MoveableItemPrefab = 0xF0u;
    static constexpr ::std::size_t kField_BackGroundHintRoot = 0xF8u;
    static constexpr ::std::size_t kField_PuzzleCollectItems = 0x100u;
    static constexpr ::std::size_t kField_JigsawMainTex = 0x108u;
    static constexpr ::std::size_t kField_JigsawBackgroundTex = 0x110u;
    static constexpr ::std::size_t kField_DOFFocusDistance = 0x118u;
    static constexpr ::std::size_t kField_IsDialogOpen = 0x11Cu;
    static constexpr ::std::size_t kField_DebugDissolveProgress = 0x120u;
    static constexpr ::std::size_t kField_IsDebugDissolveOn = 0x124u;
    static constexpr ::std::size_t kField_AdapterScale = 0x128u;
    static constexpr ::std::size_t kField_m_GroupID = 0x12Cu;
    static constexpr ::std::size_t kField_m_InstacneID = 0x130u;
    static constexpr ::std::size_t kField_m_OwnerRef = 0x138u;
    static constexpr ::std::size_t kField_m_PropCompt = 0x140u;
    static constexpr ::std::size_t kField_m_GroupEntityRef = 0x148u;
    static constexpr ::std::size_t kField_m_EventManagerRef = 0x150u;
    static constexpr ::std::size_t kField_m_IsReportStart = 0x158u;
    static constexpr ::std::size_t kField_m_IsGameStart = 0x159u;
    static constexpr ::std::size_t kField_m_IsGameFinish = 0x15Au;
    static constexpr ::std::size_t kField_m_OriginRuntimeController = 0x160u;
    static constexpr ::std::size_t kField_m_UIRectTransform = 0x168u;
    static constexpr ::std::size_t kField_m_UIRectTransformInner = 0x170u;
    static constexpr ::std::size_t kField_m_BoardRect = 0x178u;
    static constexpr ::std::size_t kField_m_ScreenSpaceBoardRect = 0x188u;
    static constexpr ::std::size_t kField_m_BoardSafeRect = 0x198u;
    static constexpr ::std::size_t kField_m_FrameSize = 0x1A8u;
    static constexpr ::std::size_t kField_m_ActiveItem = 0x1B0u;
    static constexpr ::std::size_t kField_m_CurHoverItem = 0x1B8u;
    static constexpr ::std::size_t kField_m_Cursor = 0x1C0u;
    static constexpr ::std::size_t kField_m_CursorLocalPosition = 0x1C8u;
    static constexpr ::std::size_t kField_m_IsCursorActive = 0x1D4u;
    static constexpr ::std::size_t kField_m_IsActiveItemInBoard = 0x1D5u;
    static constexpr ::std::size_t kField_m_IsDraggingItem = 0x1D6u;
    static constexpr ::std::size_t kField_m_CursorScrollRatio = 0x1D8u;
    static constexpr ::std::size_t kField_m_AttachPoint = 0x1E0u;
    static constexpr ::std::size_t kField_m_FollowAttach = 0x1E8u;
    static constexpr ::std::size_t kField_m_DissolveRateTransition = 0x1F0u;
    static constexpr ::std::size_t kField_m_OutlineFadeTransition = 0x1F8u;
    static constexpr ::std::size_t kField_m_MatBlock = 0x200u;
    static constexpr ::std::size_t kField_m_BoardHighlightEffect = 0x208u;
    static constexpr ::std::size_t kField_m_BoardSuccessEffect = 0x210u;
    static constexpr ::std::size_t kField_m_BoardHighlightEffAnimator = 0x218u;
    static constexpr ::std::size_t kField_m_SerializeNumber = 0x220u;
    static constexpr ::std::size_t kField_m_ContinueTime = 0x224u;
    static constexpr ::std::size_t kField_m_RotateCount = 0x228u;
    static constexpr ::std::size_t kField_m_ResetCount = 0x22Cu;
    static constexpr ::std::size_t kField_m_AllItems = 0x230u;
    static constexpr ::std::size_t kField_AllBoardItems = 0x238u;
    static constexpr ::std::size_t kField_AllTargetItems = 0x240u;
    static constexpr ::std::size_t kField_m_AllMoveableItems = 0x248u;
    static constexpr ::std::size_t kField_m_AllSuccessItems = 0x250u;
    static constexpr ::std::size_t kField_m_DelayDeleteItems = 0x258u;
    static constexpr ::std::size_t kField_m_DelayDeleteTimer = 0x260u;
    static constexpr ::std::size_t kField_m_TmpItems = 0x268u;
    static constexpr ::std::uint32_t kStatic_m_Gamekey = 0x3F6E0u;
    static constexpr ::std::uint32_t kStatic_JIGSAW_CONFIG_PATH = 0x3F6E8u;
    static constexpr ::std::uint32_t kStatic_JigsawConfig = 0x3F6F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF129A40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF129BF0u;
    static constexpr ::std::uintptr_t kRva_InitPuzzle = 0xF11CE30u;
    static constexpr int kSlot_InitPuzzle = 5;
    static constexpr ::std::uintptr_t kRva_StartPuzzle = 0xF11D7D0u;
    static constexpr int kSlot_StartPuzzle = 7;
    static constexpr ::std::uintptr_t kRva_LateUpdatePuzzle = 0xF11E2C0u;
    static constexpr int kSlot_LateUpdatePuzzle = 10;
    static constexpr ::std::uintptr_t kRva_OnPuzzleInteractUpdate = 0xF11EAB0u;
    static constexpr int kSlot_OnPuzzleInteractUpdate = 21;
    static constexpr ::std::uintptr_t kRva_OnQuit = 0xF1200E0u;
    static constexpr ::std::uintptr_t kRva_IsPuzzleFinish = 0xF1209C0u;
    static constexpr int kSlot_IsPuzzleFinish = 13;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF120A10u;
    static constexpr int kSlot_Dispose = 16;
    static constexpr ::std::uintptr_t kRva_m_OnEvent = 0xF120ED0u;
    static constexpr ::std::uintptr_t kRva_m_OnSetFinishPuzzle = 0xF121250u;
    static constexpr ::std::uintptr_t kRva_m_OnNotifySwitchToJoyStick = 0xF121310u;
    static constexpr ::std::uintptr_t kRva_OnControllerJoystickInput = 0xF121CE0u;
    static constexpr int kSlot_OnControllerJoystickInput = 24;
    static constexpr ::std::uintptr_t kRva_OnControllerJoystickRelease = 0xF1220C0u;
    static constexpr int kSlot_OnControllerJoystickRelease = 25;
    static constexpr ::std::uintptr_t kRva_OnControllerPressMenuConfirm = 0xF122120u;
    static constexpr int kSlot_OnControllerPressMenuConfirm = 26;
    static constexpr ::std::uintptr_t kRva_OnControllerPressMenuCancel = 0xF122720u;
    static constexpr int kSlot_OnControllerPressMenuCancel = 27;
    static constexpr ::std::uintptr_t kRva_OnControllerPressX = 0xF122920u;
    static constexpr int kSlot_OnControllerPressX = 28;
    static constexpr ::std::uintptr_t kRva_OnControllerPressMenu = 0xF122D40u;
    static constexpr int kSlot_OnControllerPressMenu = 30;
    static constexpr ::std::uintptr_t kRva_OnHoverItem = 0xF123030u;
    static constexpr int kSlot_OnHoverItem = 31;
    static constexpr ::std::uintptr_t kRva_OnSelectItem = 0xF123540u;
    static constexpr int kSlot_OnSelectItem = 32;
    static constexpr ::std::uintptr_t kRva_OnSelectItemUp = 0xF1235F0u;
    static constexpr int kSlot_OnSelectItemUp = 33;
    static constexpr ::std::uintptr_t kRva_OnDraggingItemBegin = 0xF123910u;
    static constexpr int kSlot_OnDraggingItemBegin = 35;
    static constexpr ::std::uintptr_t kRva_OnDraggingItemEnd = 0xF121940u;
    static constexpr int kSlot_OnDraggingItemEnd = 36;
    static constexpr ::std::uintptr_t kRva_OnDraggingItem = 0xF124220u;
    static constexpr int kSlot_OnDraggingItem = 34;
    static constexpr ::std::uintptr_t kRva_SetInteractOn = 0xF120460u;
    static constexpr ::std::uintptr_t kRva_SetGameFinish = 0xF1212D0u;
    static constexpr ::std::uintptr_t kRva_ReGenBoard = 0xF124670u;
    static constexpr ::std::uintptr_t kRva_RefreshBoard = 0xF1246B0u;
    static constexpr ::std::uintptr_t kRva_RefreshItems = 0xF124940u;
    static constexpr ::std::uintptr_t kRva_SetAnimatorsEnable = 0xF11D650u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xF11D420u;
    static constexpr ::std::uintptr_t kRva_IsVerticalMode = 0xF125370u;
    static constexpr ::std::uintptr_t kRva_SetActiveItem = 0xF122380u;
    static constexpr ::std::uintptr_t kRva_ReleaseLastActiveItem = 0xF1238A0u;
    static constexpr ::std::uintptr_t kRva_GetActiveItem = 0xF1253C0u;
    static constexpr ::std::uintptr_t kRva_CreateMoveableItemFromUI = 0xF125410u;
    static constexpr ::std::uintptr_t kRva_TryAutoAbsorbItem = 0xF123B00u;
    static constexpr ::std::uintptr_t kRva_SetCursorActive = 0xF121780u;
    static constexpr ::std::uintptr_t kRva_IsCursorActive = 0xF11FC70u;
    static constexpr ::std::uintptr_t kRva_SetCursorVisible = 0xF124600u;
    static constexpr ::std::uintptr_t kRva_ShowJoystickCursor = 0xF126580u;
    static constexpr ::std::uintptr_t kRva_ShowDefaultCursor = 0xF1214D0u;
    static constexpr ::std::uintptr_t kRva_TryHighlightCursor = 0xF11FCE0u;
    static constexpr ::std::uintptr_t kRva_ClearAllMovealbeItems = 0xF1266D0u;
    static constexpr ::std::uintptr_t kRva_RotateOnce = 0xF126720u;
    static constexpr ::std::uintptr_t kRva_GetInBoxItems = 0xF126770u;
    static constexpr ::std::uintptr_t kRva_GetInBoxItemsCount = 0xF126A30u;
    static constexpr ::std::uintptr_t kRva_SetUIRectTransform = 0xF126B20u;
    static constexpr ::std::uintptr_t kRva_SetInnerUIRectTransform = 0xF126B70u;
    static constexpr ::std::uintptr_t kRva_m_TryAutoAbsorbPendingItems = 0xF126BC0u;
    static constexpr ::std::uintptr_t kRva_m_TryGetBoardLocalPos = 0xF125E40u;
    static constexpr ::std::uintptr_t kRva_m_OnArtModelLoad = 0xF126C80u;
    static constexpr ::std::uintptr_t kRva_m_OnArtModelUnload = 0xF126D30u;
    static constexpr ::std::uintptr_t kRva_m_OverrideArtModelPoseAnimation = 0xF124E10u;
    static constexpr ::std::uintptr_t kRva_m_ResetArtModelPoseAnimation = 0xF120D70u;
    static constexpr ::std::uintptr_t kRva_m_InitBackGroundHint = 0xF124C70u;
    static constexpr ::std::uintptr_t kRva_m_FollowAttachPoint = 0xF11E880u;
    static constexpr ::std::uintptr_t kRva_m_InitFrameRects = 0xF11DB90u;
    static constexpr ::std::uintptr_t kRva_m_ConfigBoardItem = 0xF126DE0u;
    static constexpr ::std::uintptr_t kRva_m_GetBoardItem = 0xF127120u;
    static constexpr ::std::uintptr_t kRva_m_GetSuccessItem = 0xF127210u;
    static constexpr ::std::uintptr_t kRva_m_GetMoveableItem = 0xF1274B0u;
    static constexpr ::std::uintptr_t kRva_m_IsMoveableItemAlreadyCreated = 0xF125C70u;
    static constexpr ::std::uintptr_t kRva_m_IsFullBoardItem = 0xF127750u;
    static constexpr ::std::uintptr_t kRva_m_IsTargetFull = 0xF1277E0u;
    static constexpr ::std::uintptr_t kRva_m_HasFullNeighbourBoardItem = 0xF127850u;
    static constexpr ::std::uintptr_t kRva_m_IsShapeMatch = 0xF127AD0u;
    static constexpr ::std::uintptr_t kRva_m_IsInAutoAbsorbArea = 0xF11F720u;
    static constexpr ::std::uintptr_t kRva_m_IsInBoardArea = 0xF11FBE0u;
    static constexpr ::std::uintptr_t kRva_m_ReturnItemToUIBox = 0xF11F5F0u;
    static constexpr ::std::uintptr_t kRva_m_ReturnCursorToUIBox = 0xF1228C0u;
    static constexpr ::std::uintptr_t kRva_m_ReturnAllItemsToUIBox = 0xF122E00u;
    static constexpr ::std::uintptr_t kRva_m_CheckIsGameFinish = 0xF127BD0u;
    static constexpr ::std::uintptr_t kRva_m_OnGameFinish = 0xF127CE0u;
    static constexpr ::std::uintptr_t kRva_m_HighlightPuzzleBoard = 0xF11E030u;
    static constexpr ::std::uintptr_t kRva_m_HighlightRoateTip = 0xF126340u;
    static constexpr ::std::uintptr_t kRva_m_SetMoveableItemOrder2Top = 0xF123420u;
    static constexpr ::std::uintptr_t kRva_m_RefreshMoveItemsRenderOrder = 0xF128100u;
    static constexpr ::std::uintptr_t kRva_m_LoadSuccessEffect = 0xF127DD0u;
    static constexpr ::std::uintptr_t kRva_m_LoadBoardEffect = 0xF11DC70u;
    static constexpr ::std::uintptr_t kRva_m_LoadCursorItem = 0xF124370u;
    static constexpr ::std::uintptr_t kRva_m_ShowJoystickCursor = 0xF122590u;
    static constexpr ::std::uintptr_t kRva_m_InitDissolveParams = 0xF128310u;
    static constexpr ::std::uintptr_t kRva_m_HideOutline = 0xF128CA0u;
    static constexpr ::std::uintptr_t kRva_m_SetBoardDissolveRate = 0xF128E80u;
    static constexpr ::std::uintptr_t kRva_m_SetFrameDissolveRate = 0xF129070u;
    static constexpr ::std::uintptr_t kRva_m_SetDissolveProgress = 0xF11E5E0u;
    static constexpr ::std::uintptr_t kRva_m_PlayDissolveCurveAnimation = 0xF129200u;
    static constexpr ::std::uintptr_t kRva_m_SetBoardOutlineOffset = 0xF129420u;
    static constexpr ::std::uintptr_t kRva_m_TriggerOutlineFadePerform = 0xF129610u;
    static constexpr ::std::uintptr_t kRva_m_PlayOutlineFadeAniamtion = 0xF1210C0u;
    static constexpr ::std::uintptr_t kRva_m_LocalPos2WorldPos = 0xF129770u;
    static constexpr ::std::uintptr_t kRva_m_WorldPos2ScreenPos = 0xF129840u;
    static constexpr ::std::uintptr_t kRva_m_LocalPos2ScreenPos = 0xF122450u;
    static constexpr ::std::uintptr_t kRva_m_TryUpdateCurLocalPosition = 0xF122000u;
    static constexpr ::std::uintptr_t kRva_BlockCoord2LocalPos = 0xF1264D0u;
    static constexpr ::std::uintptr_t kRva_LocalPos2BlockCoord = 0xF126400u;
    static constexpr ::std::uintptr_t kRva_LocalPos2FramePos = 0xF129920u;
    static constexpr ::std::uintptr_t kRva_FramePos2LocalPos = 0xF1299B0u;
    static constexpr ::std::uintptr_t kRva_GetClampedPoint = 0xF123F10u;
    static constexpr ::std::uintptr_t kRva_m_JigsawPuzzleBeginDataReport = 0xF11E180u;
    static constexpr ::std::uintptr_t kRva_m_JigsawPuzzleEndDataReport = 0xF1206A0u;
    static constexpr ::std::uintptr_t kRva_LoadJigsawConfig = 0xF11D350u;
    static constexpr ::std::uintptr_t kRva_u_u_OnEvent_b_u_7_0 = 0xF129C20u;
    static constexpr ::std::uintptr_t kRva_m_OnControllerPressX_b_u_14_0 = 0xF129CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JigsawPuzzleBoard_TypeDefinitionIndex = 83290u;
#pragma pack(push, 1)
class JigsawPuzzleBoard : public ::RPG::Client::Prop::InteractPuzzleBoardBase {
public:
    using u_u_c = ::RPG::Client::Prop::JigsawPuzzleBoard__u_u_c;
    using u_u_c_u_DisplayClass18_0 = ::RPG::Client::Prop::JigsawPuzzleBoard__u_u_c_u_DisplayClass18_0;
    using u_u_c_u_DisplayClass34_0 = ::RPG::Client::Prop::JigsawPuzzleBoard__u_u_c_u_DisplayClass34_0;
    using u_u_c_u_DisplayClass85_0 = ::RPG::Client::Prop::JigsawPuzzleBoard__u_u_c_u_DisplayClass85_0;
    using u_u_c_u_DisplayClass88_0 = ::RPG::Client::Prop::JigsawPuzzleBoard__u_u_c_u_DisplayClass88_0;
    ::System::Int32 PuzzleWidth; // 0xB0
    ::System::Int32 PuzzleHeight; // 0xB4
    ::System::Single BlockSize; // 0xB8
    ::System::Single BlockPadding; // 0xBC
    ::UnityEngine::Vector3 InitBlockPosition; // 0xC0
    ::System::Single AutoAbsorbRange; // 0xCC
    ::System::String* PoseOverrideClipName; // 0xD0
    ::UnityEngine::Transform* BoardRoot; // 0xD8
    ::UnityEngine::Transform* MoveablesRoot; // 0xE0
    ::UnityEngine::GameObject* ItemPrefab; // 0xE8
    ::UnityEngine::GameObject* MoveableItemPrefab; // 0xF0
    ::UnityEngine::Transform* BackGroundHintRoot; // 0xF8
    ::Il2CppList<::RPG::Client::Prop::JigsawItemData*>* PuzzleCollectItems; // 0x100
    ::UnityEngine::Texture2D* JigsawMainTex; // 0x108
    ::UnityEngine::Texture2D* JigsawBackgroundTex; // 0x110
    ::System::Single DOFFocusDistance; // 0x118
    ::System::Boolean IsDialogOpen; // 0x11C
    ::std::uint8_t _pad_0x11D[0x3];
    ::System::Single DebugDissolveProgress; // 0x120
    ::System::Boolean IsDebugDissolveOn; // 0x124
    ::std::uint8_t _pad_0x125[0x3];
    ::System::Single AdapterScale; // 0x128
    ::System::UInt32 m_GroupID; // 0x12C
    ::System::UInt32 m_InstacneID; // 0x130
    ::std::uint8_t _pad_0x134[0x4];
    ::RPG::GameCore::GameEntity* m_OwnerRef; // 0x138
    ::RPG::GameCore::PropComponent* m_PropCompt; // 0x140
    ::RPG::GameCore::GameEntity* m_GroupEntityRef; // 0x148
    ::RPG::GameCore::EventManager* m_EventManagerRef; // 0x150
    ::System::Boolean m_IsReportStart; // 0x158
    ::System::Boolean m_IsGameStart; // 0x159
    ::System::Boolean m_IsGameFinish; // 0x15A
    ::std::uint8_t _pad_0x15B[0x5];
    ::UnityEngine::RuntimeAnimatorController* m_OriginRuntimeController; // 0x160
    ::UnityEngine::RectTransform* m_UIRectTransform; // 0x168
    ::UnityEngine::RectTransform* m_UIRectTransformInner; // 0x170
    ::UnityEngine::Rect m_BoardRect; // 0x178
    ::UnityEngine::Rect m_ScreenSpaceBoardRect; // 0x188
    ::UnityEngine::Rect m_BoardSafeRect; // 0x198
    ::UnityEngine::Vector2 m_FrameSize; // 0x1A8
    ::RPG::Client::Prop::JigsawPuzzleItem* m_ActiveItem; // 0x1B0
    ::RPG::Client::Prop::JigsawPuzzleItem* m_CurHoverItem; // 0x1B8
    ::RPG::Client::VirtualCursor* m_Cursor; // 0x1C0
    ::UnityEngine::Vector3 m_CursorLocalPosition; // 0x1C8
    ::System::Boolean m_IsCursorActive; // 0x1D4
    ::System::Boolean m_IsActiveItemInBoard; // 0x1D5
    ::System::Boolean m_IsDraggingItem; // 0x1D6
    ::std::uint8_t _pad_0x1D7[0x1];
    ::System::Single m_CursorScrollRatio; // 0x1D8
    ::std::uint8_t _pad_0x1DC[0x4];
    ::System::String* m_AttachPoint; // 0x1E0
    ::System::Boolean m_FollowAttach; // 0x1E8
    ::std::uint8_t _pad_0x1E9[0x7];
    ::NEOCEOCDEAF* m_DissolveRateTransition; // 0x1F0
    ::NEOCEOCDEAF* m_OutlineFadeTransition; // 0x1F8
    ::UnityEngine::MaterialPropertyBlock* m_MatBlock; // 0x200
    ::KLKMCNOECAL* m_BoardHighlightEffect; // 0x208
    ::KLKMCNOECAL* m_BoardSuccessEffect; // 0x210
    ::UnityEngine::Animator* m_BoardHighlightEffAnimator; // 0x218
    ::System::UInt32 m_SerializeNumber; // 0x220
    ::System::Single m_ContinueTime; // 0x224
    ::System::UInt32 m_RotateCount; // 0x228
    ::System::UInt32 m_ResetCount; // 0x22C
    ::Il2CppList<::RPG::Client::Prop::JigsawPuzzleItem*>* m_AllItems; // 0x230
    ::Il2CppList<::RPG::Client::Prop::JigsawPuzzleItem*>* AllBoardItems; // 0x238
    ::Il2CppList<::RPG::Client::Prop::JigsawPuzzleItem*>* AllTargetItems; // 0x240
    ::Il2CppList<::RPG::Client::Prop::JigsawPuzzleItem*>* m_AllMoveableItems; // 0x248
    ::Il2CppList<::RPG::Client::Prop::JigsawPuzzleItem*>* m_AllSuccessItems; // 0x250
    ::Il2CppList<::RPG::Client::Prop::JigsawPuzzleItem*>* m_DelayDeleteItems; // 0x258
    ::System::Single m_DelayDeleteTimer; // 0x260
    ::std::uint8_t _pad_0x264[0x4];
    ::Il2CppList<::RPG::Client::Prop::JigsawPuzzleItem*>* m_TmpItems; // 0x268
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_m_Gamekey() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(JigsawPuzzleBoard_TypeDefinitionIndex, 0x3F6E0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_JIGSAW_CONFIG_PATH() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(JigsawPuzzleBoard_TypeDefinitionIndex, 0x3F6E8u));
    }
    [[nodiscard]] static ::RPG::Client::JigsawCommonConfig** StaticGet_JigsawConfig() noexcept {
        return reinterpret_cast<::RPG::Client::JigsawCommonConfig**>(::Il2CppClass::GetStaticFieldFromIndex(JigsawPuzzleBoard_TypeDefinitionIndex, 0x3F6F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF129A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF129BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_InitPuzzle = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*);
    struct Hook_InitPuzzle { static constexpr ::std::uintptr_t rva = 0xF11CE30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "InitPuzzle"; using Fn = Fn_InitPuzzle; };
    ::System::Void InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_INITPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_INITPUZZLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_StartPuzzle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartPuzzle { static constexpr ::std::uintptr_t rva = 0xF11D7D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "StartPuzzle"; using Fn = Fn_StartPuzzle; };
    ::System::Void StartPuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_STARTPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_STARTPUZZLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_StartPuzzle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_LateUpdatePuzzle = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateUpdatePuzzle { static constexpr ::std::uintptr_t rva = 0xF11E2C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "LateUpdatePuzzle"; using Fn = Fn_LateUpdatePuzzle; };
    ::System::Void LateUpdatePuzzle(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_LATEUPDATEPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_LATEUPDATEPUZZLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LateUpdatePuzzle(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_OnPuzzleInteractUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnPuzzleInteractUpdate { static constexpr ::std::uintptr_t rva = 0xF11EAB0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "OnPuzzleInteractUpdate"; using Fn = Fn_OnPuzzleInteractUpdate; };
    ::System::Void OnPuzzleInteractUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ONPUZZLEINTERACTUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ONPUZZLEINTERACTUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPuzzleInteractUpdate(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_OnQuit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnQuit { static constexpr ::std::uintptr_t rva = 0xF1200E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnQuit"; using Fn = Fn_OnQuit; };
    ::System::Void OnQuit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ONQUIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ONQUIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsPuzzleFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPuzzleFinish { static constexpr ::std::uintptr_t rva = 0xF1209C0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "IsPuzzleFinish"; using Fn = Fn_IsPuzzleFinish; };
    ::System::Boolean IsPuzzleFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ISPUZZLEFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ISPUZZLEFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsPuzzleFinish() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF120A10u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_m_OnEvent = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnEvent { static constexpr ::std::uintptr_t rva = 0xF120ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEvent"; using Fn = Fn_m_OnEvent; };
    ::System::Void m_OnEvent(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ONEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ONEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSetFinishPuzzle = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSetFinishPuzzle { static constexpr ::std::uintptr_t rva = 0xF121250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSetFinishPuzzle"; using Fn = Fn_m_OnSetFinishPuzzle; };
    ::System::Void m_OnSetFinishPuzzle(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ONSETFINISHPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ONSETFINISHPUZZLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnNotifySwitchToJoyStick = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnNotifySwitchToJoyStick { static constexpr ::std::uintptr_t rva = 0xF121310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnNotifySwitchToJoyStick"; using Fn = Fn_m_OnNotifySwitchToJoyStick; };
    ::System::Void m_OnNotifySwitchToJoyStick(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ONNOTIFYSWITCHTOJOYSTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ONNOTIFYSWITCHTOJOYSTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnControllerJoystickInput = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_OnControllerJoystickInput { static constexpr ::std::uintptr_t rva = 0xF121CE0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "OnControllerJoystickInput"; using Fn = Fn_OnControllerJoystickInput; };
    ::System::Void OnControllerJoystickInput(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ONCONTROLLERJOYSTICKINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ONCONTROLLERJOYSTICKINPUT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnControllerJoystickInput(::System::Single a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1, a2);
    }
    using Fn_OnControllerJoystickRelease = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnControllerJoystickRelease { static constexpr ::std::uintptr_t rva = 0xF1220C0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OnControllerJoystickRelease"; using Fn = Fn_OnControllerJoystickRelease; };
    ::System::Void OnControllerJoystickRelease(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ONCONTROLLERJOYSTICKRELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ONCONTROLLERJOYSTICKRELEASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnControllerJoystickRelease() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_OnControllerPressMenuConfirm = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnControllerPressMenuConfirm { static constexpr ::std::uintptr_t rva = 0xF122120u; static constexpr int slot = 26; static constexpr ::std::string_view name = "OnControllerPressMenuConfirm"; using Fn = Fn_OnControllerPressMenuConfirm; };
    ::System::Void OnControllerPressMenuConfirm(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ONCONTROLLERPRESSMENUCONFIRM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ONCONTROLLERPRESSMENUCONFIRM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnControllerPressMenuConfirm() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_OnControllerPressMenuCancel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnControllerPressMenuCancel { static constexpr ::std::uintptr_t rva = 0xF122720u; static constexpr int slot = 27; static constexpr ::std::string_view name = "OnControllerPressMenuCancel"; using Fn = Fn_OnControllerPressMenuCancel; };
    ::System::Void OnControllerPressMenuCancel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ONCONTROLLERPRESSMENUCANCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ONCONTROLLERPRESSMENUCANCEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnControllerPressMenuCancel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_OnControllerPressX = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnControllerPressX { static constexpr ::std::uintptr_t rva = 0xF122920u; static constexpr int slot = 28; static constexpr ::std::string_view name = "OnControllerPressX"; using Fn = Fn_OnControllerPressX; };
    ::System::Void OnControllerPressX(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ONCONTROLLERPRESSX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ONCONTROLLERPRESSX_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnControllerPressX() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_OnControllerPressMenu = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnControllerPressMenu { static constexpr ::std::uintptr_t rva = 0xF122D40u; static constexpr int slot = 30; static constexpr ::std::string_view name = "OnControllerPressMenu"; using Fn = Fn_OnControllerPressMenu; };
    ::System::Void OnControllerPressMenu(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ONCONTROLLERPRESSMENU_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ONCONTROLLERPRESSMENU_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnControllerPressMenu() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_OnHoverItem = ::System::Void (*)(void*, ::RPG::Client::Prop::InteractPuzzleItemBase*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnHoverItem { static constexpr ::std::uintptr_t rva = 0xF123030u; static constexpr int slot = 31; static constexpr ::std::string_view name = "OnHoverItem"; using Fn = Fn_OnHoverItem; };
    ::System::Void OnHoverItem(::RPG::Client::Prop::InteractPuzzleItemBase* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ONHOVERITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::InteractPuzzleItemBase*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ONHOVERITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnHoverItem(::RPG::Client::Prop::InteractPuzzleItemBase* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31, a1, a2);
    }
    using Fn_OnSelectItem = ::System::Void (*)(void*, ::RPG::Client::Prop::InteractPuzzleItemBase*, const ::MethodInfo*);
    struct Hook_OnSelectItem { static constexpr ::std::uintptr_t rva = 0xF123540u; static constexpr int slot = 32; static constexpr ::std::string_view name = "OnSelectItem"; using Fn = Fn_OnSelectItem; };
    ::System::Void OnSelectItem(::RPG::Client::Prop::InteractPuzzleItemBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ONSELECTITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::InteractPuzzleItemBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ONSELECTITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSelectItem(::RPG::Client::Prop::InteractPuzzleItemBase* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32, a1);
    }
    using Fn_OnSelectItemUp = ::System::Void (*)(void*, ::RPG::Client::Prop::InteractPuzzleItemBase*, const ::MethodInfo*);
    struct Hook_OnSelectItemUp { static constexpr ::std::uintptr_t rva = 0xF1235F0u; static constexpr int slot = 33; static constexpr ::std::string_view name = "OnSelectItemUp"; using Fn = Fn_OnSelectItemUp; };
    ::System::Void OnSelectItemUp(::RPG::Client::Prop::InteractPuzzleItemBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ONSELECTITEMUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::InteractPuzzleItemBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ONSELECTITEMUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSelectItemUp(::RPG::Client::Prop::InteractPuzzleItemBase* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33, a1);
    }
    using Fn_OnDraggingItemBegin = ::System::Void (*)(void*, ::RPG::Client::Prop::InteractPuzzleItemBase*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_OnDraggingItemBegin { static constexpr ::std::uintptr_t rva = 0xF123910u; static constexpr int slot = 35; static constexpr ::std::string_view name = "OnDraggingItemBegin"; using Fn = Fn_OnDraggingItemBegin; };
    ::System::Void OnDraggingItemBegin(::RPG::Client::Prop::InteractPuzzleItemBase* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ONDRAGGINGITEMBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::InteractPuzzleItemBase*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ONDRAGGINGITEMBEGIN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDraggingItemBegin(::RPG::Client::Prop::InteractPuzzleItemBase* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35, a1, a2, a3);
    }
    using Fn_OnDraggingItemEnd = ::System::Void (*)(void*, ::RPG::Client::Prop::InteractPuzzleItemBase*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_OnDraggingItemEnd { static constexpr ::std::uintptr_t rva = 0xF121940u; static constexpr int slot = 36; static constexpr ::std::string_view name = "OnDraggingItemEnd"; using Fn = Fn_OnDraggingItemEnd; };
    ::System::Void OnDraggingItemEnd(::RPG::Client::Prop::InteractPuzzleItemBase* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ONDRAGGINGITEMEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::InteractPuzzleItemBase*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ONDRAGGINGITEMEND_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDraggingItemEnd(::RPG::Client::Prop::InteractPuzzleItemBase* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36, a1, a2, a3);
    }
    using Fn_OnDraggingItem = ::System::Void (*)(void*, ::RPG::Client::Prop::InteractPuzzleItemBase*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_OnDraggingItem { static constexpr ::std::uintptr_t rva = 0xF124220u; static constexpr int slot = 34; static constexpr ::std::string_view name = "OnDraggingItem"; using Fn = Fn_OnDraggingItem; };
    ::System::Void OnDraggingItem(::RPG::Client::Prop::InteractPuzzleItemBase* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ONDRAGGINGITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::InteractPuzzleItemBase*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ONDRAGGINGITEM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDraggingItem(::RPG::Client::Prop::InteractPuzzleItemBase* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1, a2, a3);
    }
    using Fn_SetInteractOn = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetInteractOn { static constexpr ::std::uintptr_t rva = 0xF120460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInteractOn"; using Fn = Fn_SetInteractOn; };
    ::System::Void SetInteractOn(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_SETINTERACTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_SETINTERACTON_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetGameFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetGameFinish { static constexpr ::std::uintptr_t rva = 0xF1212D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGameFinish"; using Fn = Fn_SetGameFinish; };
    ::System::Void SetGameFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_SETGAMEFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_SETGAMEFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReGenBoard = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReGenBoard { static constexpr ::std::uintptr_t rva = 0xF124670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReGenBoard"; using Fn = Fn_ReGenBoard; };
    ::System::Void ReGenBoard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_REGENBOARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_REGENBOARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshBoard = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshBoard { static constexpr ::std::uintptr_t rva = 0xF1246B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshBoard"; using Fn = Fn_RefreshBoard; };
    ::System::Void RefreshBoard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_REFRESHBOARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_REFRESHBOARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshItems = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshItems { static constexpr ::std::uintptr_t rva = 0xF124940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshItems"; using Fn = Fn_RefreshItems; };
    ::System::Void RefreshItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_REFRESHITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_REFRESHITEMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAnimatorsEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetAnimatorsEnable { static constexpr ::std::uintptr_t rva = 0xF11D650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAnimatorsEnable"; using Fn = Fn_SetAnimatorsEnable; };
    ::System::Void SetAnimatorsEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_SETANIMATORSENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_SETANIMATORSENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xF11D420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsVerticalMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsVerticalMode { static constexpr ::std::uintptr_t rva = 0xF125370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsVerticalMode"; using Fn = Fn_IsVerticalMode; };
    ::System::Boolean IsVerticalMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ISVERTICALMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ISVERTICALMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetActiveItem = ::System::Void (*)(void*, ::RPG::Client::Prop::JigsawPuzzleItem*, const ::MethodInfo*);
    struct Hook_SetActiveItem { static constexpr ::std::uintptr_t rva = 0xF122380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetActiveItem"; using Fn = Fn_SetActiveItem; };
    ::System::Void SetActiveItem(::RPG::Client::Prop::JigsawPuzzleItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_SETACTIVEITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::JigsawPuzzleItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_SETACTIVEITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReleaseLastActiveItem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReleaseLastActiveItem { static constexpr ::std::uintptr_t rva = 0xF1238A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseLastActiveItem"; using Fn = Fn_ReleaseLastActiveItem; };
    ::System::Void ReleaseLastActiveItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_RELEASELASTACTIVEITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_RELEASELASTACTIVEITEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetActiveItem = ::RPG::Client::Prop::JigsawPuzzleItem* (*)(void*, const ::MethodInfo*);
    struct Hook_GetActiveItem { static constexpr ::std::uintptr_t rva = 0xF1253C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActiveItem"; using Fn = Fn_GetActiveItem; };
    ::RPG::Client::Prop::JigsawPuzzleItem* GetActiveItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_GETACTIVEITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::JigsawPuzzleItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_GETACTIVEITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateMoveableItemFromUI = ::System::Boolean (*)(void*, ::RPG::Client::Prop::JigsawItemData*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_CreateMoveableItemFromUI { static constexpr ::std::uintptr_t rva = 0xF125410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateMoveableItemFromUI"; using Fn = Fn_CreateMoveableItemFromUI; };
    ::System::Boolean CreateMoveableItemFromUI(::RPG::Client::Prop::JigsawItemData* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_CREATEMOVEABLEITEMFROMUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Prop::JigsawItemData*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_CREATEMOVEABLEITEMFROMUI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryAutoAbsorbItem = ::System::Boolean (*)(void*, ::RPG::Client::Prop::JigsawPuzzleItem*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_TryAutoAbsorbItem { static constexpr ::std::uintptr_t rva = 0xF123B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAutoAbsorbItem"; using Fn = Fn_TryAutoAbsorbItem; };
    ::System::Boolean TryAutoAbsorbItem(::RPG::Client::Prop::JigsawPuzzleItem* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_TRYAUTOABSORBITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Prop::JigsawPuzzleItem*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_TRYAUTOABSORBITEM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetCursorActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetCursorActive { static constexpr ::std::uintptr_t rva = 0xF121780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCursorActive"; using Fn = Fn_SetCursorActive; };
    ::System::Void SetCursorActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_SETCURSORACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_SETCURSORACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsCursorActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsCursorActive { static constexpr ::std::uintptr_t rva = 0xF11FC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCursorActive"; using Fn = Fn_IsCursorActive; };
    ::System::Boolean IsCursorActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ISCURSORACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ISCURSORACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCursorVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetCursorVisible { static constexpr ::std::uintptr_t rva = 0xF124600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCursorVisible"; using Fn = Fn_SetCursorVisible; };
    ::System::Void SetCursorVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_SETCURSORVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_SETCURSORVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowJoystickCursor = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ShowJoystickCursor { static constexpr ::std::uintptr_t rva = 0xF126580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowJoystickCursor"; using Fn = Fn_ShowJoystickCursor; };
    ::System::Void ShowJoystickCursor(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_SHOWJOYSTICKCURSOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_SHOWJOYSTICKCURSOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowDefaultCursor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowDefaultCursor { static constexpr ::std::uintptr_t rva = 0xF1214D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowDefaultCursor"; using Fn = Fn_ShowDefaultCursor; };
    ::System::Void ShowDefaultCursor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_SHOWDEFAULTCURSOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_SHOWDEFAULTCURSOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryHighlightCursor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryHighlightCursor { static constexpr ::std::uintptr_t rva = 0xF11FCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryHighlightCursor"; using Fn = Fn_TryHighlightCursor; };
    ::System::Void TryHighlightCursor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_TRYHIGHLIGHTCURSOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_TRYHIGHLIGHTCURSOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearAllMovealbeItems = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearAllMovealbeItems { static constexpr ::std::uintptr_t rva = 0xF1266D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAllMovealbeItems"; using Fn = Fn_ClearAllMovealbeItems; };
    ::System::Void ClearAllMovealbeItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_CLEARALLMOVEALBEITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_CLEARALLMOVEALBEITEMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RotateOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RotateOnce { static constexpr ::std::uintptr_t rva = 0xF126720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RotateOnce"; using Fn = Fn_RotateOnce; };
    ::System::Void RotateOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ROTATEONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ROTATEONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetInBoxItems = ::Il2CppList<::RPG::Client::Prop::JigsawItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetInBoxItems { static constexpr ::std::uintptr_t rva = 0xF126770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInBoxItems"; using Fn = Fn_GetInBoxItems; };
    ::Il2CppList<::RPG::Client::Prop::JigsawItemData*>* GetInBoxItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_GETINBOXITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::Prop::JigsawItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_GETINBOXITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetInBoxItemsCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetInBoxItemsCount { static constexpr ::std::uintptr_t rva = 0xF126A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInBoxItemsCount"; using Fn = Fn_GetInBoxItemsCount; };
    ::System::Int32 GetInBoxItemsCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_GETINBOXITEMSCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_GETINBOXITEMSCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetUIRectTransform = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_SetUIRectTransform { static constexpr ::std::uintptr_t rva = 0xF126B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUIRectTransform"; using Fn = Fn_SetUIRectTransform; };
    ::System::Void SetUIRectTransform(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_SETUIRECTTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_SETUIRECTTRANSFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetInnerUIRectTransform = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_SetInnerUIRectTransform { static constexpr ::std::uintptr_t rva = 0xF126B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInnerUIRectTransform"; using Fn = Fn_SetInnerUIRectTransform; };
    ::System::Void SetInnerUIRectTransform(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_SETINNERUIRECTTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_SETINNERUIRECTTRANSFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryAutoAbsorbPendingItems = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryAutoAbsorbPendingItems { static constexpr ::std::uintptr_t rva = 0xF126BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryAutoAbsorbPendingItems"; using Fn = Fn_m_TryAutoAbsorbPendingItems; };
    ::System::Void m_TryAutoAbsorbPendingItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_TRYAUTOABSORBPENDINGITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_TRYAUTOABSORBPENDINGITEMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryGetBoardLocalPos = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_m_TryGetBoardLocalPos { static constexpr ::std::uintptr_t rva = 0xF125E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGetBoardLocalPos"; using Fn = Fn_m_TryGetBoardLocalPos; };
    ::System::Boolean m_TryGetBoardLocalPos(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_TRYGETBOARDLOCALPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_TRYGETBOARDLOCALPOS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnArtModelLoad = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnArtModelLoad { static constexpr ::std::uintptr_t rva = 0xF126C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnArtModelLoad"; using Fn = Fn_m_OnArtModelLoad; };
    ::System::Void m_OnArtModelLoad(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ONARTMODELLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ONARTMODELLOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnArtModelUnload = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnArtModelUnload { static constexpr ::std::uintptr_t rva = 0xF126D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnArtModelUnload"; using Fn = Fn_m_OnArtModelUnload; };
    ::System::Void m_OnArtModelUnload(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ONARTMODELUNLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ONARTMODELUNLOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OverrideArtModelPoseAnimation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OverrideArtModelPoseAnimation { static constexpr ::std::uintptr_t rva = 0xF124E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OverrideArtModelPoseAnimation"; using Fn = Fn_m_OverrideArtModelPoseAnimation; };
    ::System::Void m_OverrideArtModelPoseAnimation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_OVERRIDEARTMODELPOSEANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_OVERRIDEARTMODELPOSEANIMATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ResetArtModelPoseAnimation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResetArtModelPoseAnimation { static constexpr ::std::uintptr_t rva = 0xF120D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetArtModelPoseAnimation"; using Fn = Fn_m_ResetArtModelPoseAnimation; };
    ::System::Void m_ResetArtModelPoseAnimation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_RESETARTMODELPOSEANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_RESETARTMODELPOSEANIMATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitBackGroundHint = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitBackGroundHint { static constexpr ::std::uintptr_t rva = 0xF124C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitBackGroundHint"; using Fn = Fn_m_InitBackGroundHint; };
    ::System::Void m_InitBackGroundHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_INITBACKGROUNDHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_INITBACKGROUNDHINT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FollowAttachPoint = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_FollowAttachPoint { static constexpr ::std::uintptr_t rva = 0xF11E880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FollowAttachPoint"; using Fn = Fn_m_FollowAttachPoint; };
    ::System::Void m_FollowAttachPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_FOLLOWATTACHPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_FOLLOWATTACHPOINT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitFrameRects = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitFrameRects { static constexpr ::std::uintptr_t rva = 0xF11DB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitFrameRects"; using Fn = Fn_m_InitFrameRects; };
    ::System::Void m_InitFrameRects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_INITFRAMERECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_INITFRAMERECTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ConfigBoardItem = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_ConfigBoardItem { static constexpr ::std::uintptr_t rva = 0xF126DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ConfigBoardItem"; using Fn = Fn_m_ConfigBoardItem; };
    ::System::Void m_ConfigBoardItem(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_CONFIGBOARDITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_CONFIGBOARDITEM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_GetBoardItem = ::RPG::Client::Prop::JigsawPuzzleItem* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetBoardItem { static constexpr ::std::uintptr_t rva = 0xF127120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetBoardItem"; using Fn = Fn_m_GetBoardItem; };
    ::RPG::Client::Prop::JigsawPuzzleItem* m_GetBoardItem(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_GETBOARDITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::JigsawPuzzleItem* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_GETBOARDITEM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetSuccessItem = ::RPG::Client::Prop::JigsawPuzzleItem* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetSuccessItem { static constexpr ::std::uintptr_t rva = 0xF127210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSuccessItem"; using Fn = Fn_m_GetSuccessItem; };
    ::RPG::Client::Prop::JigsawPuzzleItem* m_GetSuccessItem(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_GETSUCCESSITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::JigsawPuzzleItem* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_GETSUCCESSITEM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetMoveableItem = ::RPG::Client::Prop::JigsawPuzzleItem* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetMoveableItem { static constexpr ::std::uintptr_t rva = 0xF1274B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMoveableItem"; using Fn = Fn_m_GetMoveableItem; };
    ::RPG::Client::Prop::JigsawPuzzleItem* m_GetMoveableItem(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_GETMOVEABLEITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::JigsawPuzzleItem* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_GETMOVEABLEITEM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_IsMoveableItemAlreadyCreated = ::System::Boolean (*)(void*, ::RPG::Client::Prop::JigsawItemData*, const ::MethodInfo*);
    struct Hook_m_IsMoveableItemAlreadyCreated { static constexpr ::std::uintptr_t rva = 0xF125C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsMoveableItemAlreadyCreated"; using Fn = Fn_m_IsMoveableItemAlreadyCreated; };
    ::System::Boolean m_IsMoveableItemAlreadyCreated(::RPG::Client::Prop::JigsawItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ISMOVEABLEITEMALREADYCREATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Prop::JigsawItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ISMOVEABLEITEMALREADYCREATED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsFullBoardItem = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_IsFullBoardItem { static constexpr ::std::uintptr_t rva = 0xF127750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsFullBoardItem"; using Fn = Fn_m_IsFullBoardItem; };
    ::System::Boolean m_IsFullBoardItem(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ISFULLBOARDITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ISFULLBOARDITEM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_IsTargetFull = ::System::Boolean (*)(void*, ::RPG::Client::Prop::JigsawPuzzleItem*, const ::MethodInfo*);
    struct Hook_m_IsTargetFull { static constexpr ::std::uintptr_t rva = 0xF1277E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsTargetFull"; using Fn = Fn_m_IsTargetFull; };
    ::System::Boolean m_IsTargetFull(::RPG::Client::Prop::JigsawPuzzleItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ISTARGETFULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Prop::JigsawPuzzleItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ISTARGETFULL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HasFullNeighbourBoardItem = ::System::Boolean (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_m_HasFullNeighbourBoardItem { static constexpr ::std::uintptr_t rva = 0xF127850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasFullNeighbourBoardItem"; using Fn = Fn_m_HasFullNeighbourBoardItem; };
    ::System::Boolean m_HasFullNeighbourBoardItem(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_HASFULLNEIGHBOURBOARDITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_HASFULLNEIGHBOURBOARDITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsShapeMatch = ::System::Boolean (*)(void*, ::RPG::Client::Prop::JigsawPuzzleItem*, ::RPG::Client::Prop::JigsawPuzzleItem*, const ::MethodInfo*);
    struct Hook_m_IsShapeMatch { static constexpr ::std::uintptr_t rva = 0xF127AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsShapeMatch"; using Fn = Fn_m_IsShapeMatch; };
    ::System::Boolean m_IsShapeMatch(::RPG::Client::Prop::JigsawPuzzleItem* a1, ::RPG::Client::Prop::JigsawPuzzleItem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ISSHAPEMATCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Prop::JigsawPuzzleItem*, ::RPG::Client::Prop::JigsawPuzzleItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ISSHAPEMATCH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_IsInAutoAbsorbArea = ::System::Boolean (*)(void*, ::RPG::Client::Prop::JigsawPuzzleItem*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_IsInAutoAbsorbArea { static constexpr ::std::uintptr_t rva = 0xF11F720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsInAutoAbsorbArea"; using Fn = Fn_m_IsInAutoAbsorbArea; };
    ::System::Boolean m_IsInAutoAbsorbArea(::RPG::Client::Prop::JigsawPuzzleItem* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ISINAUTOABSORBAREA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Prop::JigsawPuzzleItem*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ISINAUTOABSORBAREA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_IsInBoardArea = ::System::Boolean (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_IsInBoardArea { static constexpr ::std::uintptr_t rva = 0xF11FBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsInBoardArea"; using Fn = Fn_m_IsInBoardArea; };
    ::System::Boolean m_IsInBoardArea(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ISINBOARDAREA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ISINBOARDAREA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ReturnItemToUIBox = ::System::Void (*)(void*, ::RPG::Client::Prop::JigsawPuzzleItem*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_ReturnItemToUIBox { static constexpr ::std::uintptr_t rva = 0xF11F5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReturnItemToUIBox"; using Fn = Fn_m_ReturnItemToUIBox; };
    ::System::Void m_ReturnItemToUIBox(::RPG::Client::Prop::JigsawPuzzleItem* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_RETURNITEMTOUIBOX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::JigsawPuzzleItem*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_RETURNITEMTOUIBOX_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ReturnCursorToUIBox = ::System::Void (*)(void*, ::RPG::Client::Prop::JigsawItemData*, const ::MethodInfo*);
    struct Hook_m_ReturnCursorToUIBox { static constexpr ::std::uintptr_t rva = 0xF1228C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReturnCursorToUIBox"; using Fn = Fn_m_ReturnCursorToUIBox; };
    ::System::Void m_ReturnCursorToUIBox(::RPG::Client::Prop::JigsawItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_RETURNCURSORTOUIBOX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::JigsawItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_RETURNCURSORTOUIBOX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ReturnAllItemsToUIBox = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReturnAllItemsToUIBox { static constexpr ::std::uintptr_t rva = 0xF122E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReturnAllItemsToUIBox"; using Fn = Fn_m_ReturnAllItemsToUIBox; };
    ::System::Void m_ReturnAllItemsToUIBox(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_RETURNALLITEMSTOUIBOX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_RETURNALLITEMSTOUIBOX_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckIsGameFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckIsGameFinish { static constexpr ::std::uintptr_t rva = 0xF127BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckIsGameFinish"; using Fn = Fn_m_CheckIsGameFinish; };
    ::System::Boolean m_CheckIsGameFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_CHECKISGAMEFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_CHECKISGAMEFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnGameFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnGameFinish { static constexpr ::std::uintptr_t rva = 0xF127CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGameFinish"; using Fn = Fn_m_OnGameFinish; };
    ::System::Void m_OnGameFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ONGAMEFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ONGAMEFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HighlightPuzzleBoard = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_HighlightPuzzleBoard { static constexpr ::std::uintptr_t rva = 0xF11E030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HighlightPuzzleBoard"; using Fn = Fn_m_HighlightPuzzleBoard; };
    ::System::Void m_HighlightPuzzleBoard(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_HIGHLIGHTPUZZLEBOARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_HIGHLIGHTPUZZLEBOARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HighlightRoateTip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_HighlightRoateTip { static constexpr ::std::uintptr_t rva = 0xF126340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HighlightRoateTip"; using Fn = Fn_m_HighlightRoateTip; };
    ::System::Void m_HighlightRoateTip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_HIGHLIGHTROATETIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_HIGHLIGHTROATETIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetMoveableItemOrder2Top = ::System::Void (*)(void*, ::RPG::Client::Prop::JigsawPuzzleItem*, const ::MethodInfo*);
    struct Hook_m_SetMoveableItemOrder2Top { static constexpr ::std::uintptr_t rva = 0xF123420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetMoveableItemOrder2Top"; using Fn = Fn_m_SetMoveableItemOrder2Top; };
    ::System::Void m_SetMoveableItemOrder2Top(::RPG::Client::Prop::JigsawPuzzleItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_SETMOVEABLEITEMORDER2TOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::JigsawPuzzleItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_SETMOVEABLEITEMORDER2TOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshMoveItemsRenderOrder = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshMoveItemsRenderOrder { static constexpr ::std::uintptr_t rva = 0xF128100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshMoveItemsRenderOrder"; using Fn = Fn_m_RefreshMoveItemsRenderOrder; };
    ::System::Void m_RefreshMoveItemsRenderOrder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_REFRESHMOVEITEMSRENDERORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_REFRESHMOVEITEMSRENDERORDER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LoadSuccessEffect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_LoadSuccessEffect { static constexpr ::std::uintptr_t rva = 0xF127DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadSuccessEffect"; using Fn = Fn_m_LoadSuccessEffect; };
    ::System::Void m_LoadSuccessEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_LOADSUCCESSEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_LOADSUCCESSEFFECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LoadBoardEffect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_LoadBoardEffect { static constexpr ::std::uintptr_t rva = 0xF11DC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadBoardEffect"; using Fn = Fn_m_LoadBoardEffect; };
    ::System::Void m_LoadBoardEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_LOADBOARDEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_LOADBOARDEFFECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LoadCursorItem = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_LoadCursorItem { static constexpr ::std::uintptr_t rva = 0xF124370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadCursorItem"; using Fn = Fn_m_LoadCursorItem; };
    ::System::Boolean m_LoadCursorItem(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_LOADCURSORITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_LOADCURSORITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShowJoystickCursor = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_ShowJoystickCursor { static constexpr ::std::uintptr_t rva = 0xF122590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowJoystickCursor"; using Fn = Fn_m_ShowJoystickCursor; };
    ::System::Void m_ShowJoystickCursor(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_SHOWJOYSTICKCURSOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_SHOWJOYSTICKCURSOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitDissolveParams = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitDissolveParams { static constexpr ::std::uintptr_t rva = 0xF128310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitDissolveParams"; using Fn = Fn_m_InitDissolveParams; };
    ::System::Void m_InitDissolveParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_INITDISSOLVEPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_INITDISSOLVEPARAMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HideOutline = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_HideOutline { static constexpr ::std::uintptr_t rva = 0xF128CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HideOutline"; using Fn = Fn_m_HideOutline; };
    ::System::Void m_HideOutline(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_HIDEOUTLINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_HIDEOUTLINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetBoardDissolveRate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_SetBoardDissolveRate { static constexpr ::std::uintptr_t rva = 0xF128E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetBoardDissolveRate"; using Fn = Fn_m_SetBoardDissolveRate; };
    ::System::Void m_SetBoardDissolveRate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_SETBOARDDISSOLVERATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_SETBOARDDISSOLVERATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetFrameDissolveRate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_SetFrameDissolveRate { static constexpr ::std::uintptr_t rva = 0xF129070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetFrameDissolveRate"; using Fn = Fn_m_SetFrameDissolveRate; };
    ::System::Void m_SetFrameDissolveRate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_SETFRAMEDISSOLVERATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_SETFRAMEDISSOLVERATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetDissolveProgress = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_SetDissolveProgress { static constexpr ::std::uintptr_t rva = 0xF11E5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetDissolveProgress"; using Fn = Fn_m_SetDissolveProgress; };
    ::System::Void m_SetDissolveProgress(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_SETDISSOLVEPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_SETDISSOLVEPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PlayDissolveCurveAnimation = ::System::Void (*)(void*, ::System::Single, ::System::Action*, const ::MethodInfo*);
    struct Hook_m_PlayDissolveCurveAnimation { static constexpr ::std::uintptr_t rva = 0xF129200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayDissolveCurveAnimation"; using Fn = Fn_m_PlayDissolveCurveAnimation; };
    ::System::Void m_PlayDissolveCurveAnimation(::System::Single a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_PLAYDISSOLVECURVEANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_PLAYDISSOLVECURVEANIMATION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SetBoardOutlineOffset = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_SetBoardOutlineOffset { static constexpr ::std::uintptr_t rva = 0xF129420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetBoardOutlineOffset"; using Fn = Fn_m_SetBoardOutlineOffset; };
    ::System::Void m_SetBoardOutlineOffset(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_SETBOARDOUTLINEOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_SETBOARDOUTLINEOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TriggerOutlineFadePerform = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TriggerOutlineFadePerform { static constexpr ::std::uintptr_t rva = 0xF129610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TriggerOutlineFadePerform"; using Fn = Fn_m_TriggerOutlineFadePerform; };
    ::System::Void m_TriggerOutlineFadePerform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_TRIGGEROUTLINEFADEPERFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_TRIGGEROUTLINEFADEPERFORM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayOutlineFadeAniamtion = ::System::Void (*)(void*, ::System::Single, ::System::Action*, const ::MethodInfo*);
    struct Hook_m_PlayOutlineFadeAniamtion { static constexpr ::std::uintptr_t rva = 0xF1210C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayOutlineFadeAniamtion"; using Fn = Fn_m_PlayOutlineFadeAniamtion; };
    ::System::Void m_PlayOutlineFadeAniamtion(::System::Single a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_PLAYOUTLINEFADEANIAMTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_PLAYOUTLINEFADEANIAMTION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_LocalPos2WorldPos = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_m_LocalPos2WorldPos { static constexpr ::std::uintptr_t rva = 0xF129770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LocalPos2WorldPos"; using Fn = Fn_m_LocalPos2WorldPos; };
    ::UnityEngine::Vector3 m_LocalPos2WorldPos(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_LOCALPOS2WORLDPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_LOCALPOS2WORLDPOS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_WorldPos2ScreenPos = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_m_WorldPos2ScreenPos { static constexpr ::std::uintptr_t rva = 0xF129840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_WorldPos2ScreenPos"; using Fn = Fn_m_WorldPos2ScreenPos; };
    ::UnityEngine::Vector2 m_WorldPos2ScreenPos(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_WORLDPOS2SCREENPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_WORLDPOS2SCREENPOS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_LocalPos2ScreenPos = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_m_LocalPos2ScreenPos { static constexpr ::std::uintptr_t rva = 0xF122450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LocalPos2ScreenPos"; using Fn = Fn_m_LocalPos2ScreenPos; };
    ::UnityEngine::Vector2 m_LocalPos2ScreenPos(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_LOCALPOS2SCREENPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_LOCALPOS2SCREENPOS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryUpdateCurLocalPosition = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryUpdateCurLocalPosition { static constexpr ::std::uintptr_t rva = 0xF122000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryUpdateCurLocalPosition"; using Fn = Fn_m_TryUpdateCurLocalPosition; };
    ::System::Boolean m_TryUpdateCurLocalPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_TRYUPDATECURLOCALPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_TRYUPDATECURLOCALPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BlockCoord2LocalPos = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_BlockCoord2LocalPos { static constexpr ::std::uintptr_t rva = 0xF1264D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BlockCoord2LocalPos"; using Fn = Fn_BlockCoord2LocalPos; };
    ::UnityEngine::Vector3 BlockCoord2LocalPos(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_BLOCKCOORD2LOCALPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_BLOCKCOORD2LOCALPOS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LocalPos2BlockCoord = ::UnityEngine::Vector2Int (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_LocalPos2BlockCoord { static constexpr ::std::uintptr_t rva = 0xF126400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LocalPos2BlockCoord"; using Fn = Fn_LocalPos2BlockCoord; };
    ::UnityEngine::Vector2Int LocalPos2BlockCoord(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_LOCALPOS2BLOCKCOORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_LOCALPOS2BLOCKCOORD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LocalPos2FramePos = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_LocalPos2FramePos { static constexpr ::std::uintptr_t rva = 0xF129920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LocalPos2FramePos"; using Fn = Fn_LocalPos2FramePos; };
    ::UnityEngine::Vector2 LocalPos2FramePos(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_LOCALPOS2FRAMEPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_LOCALPOS2FRAMEPOS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FramePos2LocalPos = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_FramePos2LocalPos { static constexpr ::std::uintptr_t rva = 0xF1299B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FramePos2LocalPos"; using Fn = Fn_FramePos2LocalPos; };
    ::UnityEngine::Vector2 FramePos2LocalPos(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_FRAMEPOS2LOCALPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_FRAMEPOS2LOCALPOS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetClampedPoint = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Rect, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_GetClampedPoint { static constexpr ::std::uintptr_t rva = 0xF123F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetClampedPoint"; using Fn = Fn_GetClampedPoint; };
    ::UnityEngine::Vector2 GetClampedPoint(::UnityEngine::Rect a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_GETCLAMPEDPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Rect, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_GETCLAMPEDPOINT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_JigsawPuzzleBeginDataReport = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_JigsawPuzzleBeginDataReport { static constexpr ::std::uintptr_t rva = 0xF11E180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_JigsawPuzzleBeginDataReport"; using Fn = Fn_m_JigsawPuzzleBeginDataReport; };
    ::System::Void m_JigsawPuzzleBeginDataReport(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_JIGSAWPUZZLEBEGINDATAREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_JIGSAWPUZZLEBEGINDATAREPORT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_JigsawPuzzleEndDataReport = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_JigsawPuzzleEndDataReport { static constexpr ::std::uintptr_t rva = 0xF1206A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_JigsawPuzzleEndDataReport"; using Fn = Fn_m_JigsawPuzzleEndDataReport; };
    ::System::Void m_JigsawPuzzleEndDataReport(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_JIGSAWPUZZLEENDDATAREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_JIGSAWPUZZLEENDDATAREPORT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadJigsawConfig = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_LoadJigsawConfig { static constexpr ::std::uintptr_t rva = 0xF11D350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadJigsawConfig"; using Fn = Fn_LoadJigsawConfig; };
    static ::System::Void LoadJigsawConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_LOADJIGSAWCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_LOADJIGSAWCONFIG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_u_u_OnEvent_b_u_7_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnEvent_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xF129C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnEvent>b__7_0"; using Fn = Fn_u_u_OnEvent_b_u_7_0; };
    ::System::Void u_u_OnEvent_b_u_7_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ONEVENT_B_7_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ONEVENT_B_7_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnControllerPressX_b_u_14_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnControllerPressX_b_u_14_0 { static constexpr ::std::uintptr_t rva = 0xF129CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnControllerPressX>b__14_0"; using Fn = Fn_m_OnControllerPressX_b_u_14_0; };
    ::System::Void m_OnControllerPressX_b_u_14_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ONCONTROLLERPRESSX_B_14_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_ONCONTROLLERPRESSX_B_14_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JigsawPuzzleBoard) == 0x270, "JigsawPuzzleBoard size mismatch");
static_assert(offsetof(JigsawPuzzleBoard, PuzzleWidth) == 0xB0, "JigsawPuzzleBoard.PuzzleWidth offset mismatch");
static_assert(offsetof(JigsawPuzzleBoard, PuzzleHeight) == 0xB4, "JigsawPuzzleBoard.PuzzleHeight offset mismatch");
static_assert(offsetof(JigsawPuzzleBoard, BlockSize) == 0xB8, "JigsawPuzzleBoard.BlockSize offset mismatch");
static_assert(offsetof(JigsawPuzzleBoard, BlockPadding) == 0xBC, "JigsawPuzzleBoard.BlockPadding offset mismatch");
static_assert(offsetof(JigsawPuzzleBoard, InitBlockPosition) == 0xC0, "JigsawPuzzleBoard.InitBlockPosition offset mismatch");
static_assert(offsetof(JigsawPuzzleBoard, AutoAbsorbRange) == 0xCC, "JigsawPuzzleBoard.AutoAbsorbRange offset mismatch");
static_assert(offsetof(JigsawPuzzleBoard, PoseOverrideClipName) == 0xD0, "JigsawPuzzleBoard.PoseOverrideClipName offset mismatch");
static_assert(offsetof(JigsawPuzzleBoard, BoardRoot) == 0xD8, "JigsawPuzzleBoard.BoardRoot offset mismatch");
static_assert(offsetof(JigsawPuzzleBoard, MoveablesRoot) == 0xE0, "JigsawPuzzleBoard.MoveablesRoot offset mismatch");
static_assert(offsetof(JigsawPuzzleBoard, ItemPrefab) == 0xE8, "JigsawPuzzleBoard.ItemPrefab offset mismatch");
static_assert(offsetof(JigsawPuzzleBoard, MoveableItemPrefab) == 0xF0, "JigsawPuzzleBoard.MoveableItemPrefab offset mismatch");
static_assert(offsetof(JigsawPuzzleBoard, BackGroundHintRoot) == 0xF8, "JigsawPuzzleBoard.BackGroundHintRoot offset mismatch");
static_assert(offsetof(JigsawPuzzleBoard, PuzzleCollectItems) == 0x100, "JigsawPuzzleBoard.PuzzleCollectItems offset mismatch");
static_assert(offsetof(JigsawPuzzleBoard, JigsawMainTex) == 0x108, "JigsawPuzzleBoard.JigsawMainTex offset mismatch");
static_assert(offsetof(JigsawPuzzleBoard, JigsawBackgroundTex) == 0x110, "JigsawPuzzleBoard.JigsawBackgroundTex offset mismatch");
static_assert(offsetof(JigsawPuzzleBoard, DOFFocusDistance) == 0x118, "JigsawPuzzleBoard.DOFFocusDistance offset mismatch");
static_assert(offsetof(JigsawPuzzleBoard, IsDialogOpen) == 0x11C, "JigsawPuzzleBoard.IsDialogOpen offset mismatch");
static_assert(offsetof(JigsawPuzzleBoard, DebugDissolveProgress) == 0x120, "JigsawPuzzleBoard.DebugDissolveProgress offset mismatch");
static_assert(offsetof(JigsawPuzzleBoard, IsDebugDissolveOn) == 0x124, "JigsawPuzzleBoard.IsDebugDissolveOn offset mismatch");
static_assert(offsetof(JigsawPuzzleBoard, AdapterScale) == 0x128, "JigsawPuzzleBoard.AdapterScale offset mismatch");
static_assert(offsetof(JigsawPuzzleBoard, m_GroupID) == 0x12C, "JigsawPuzzleBoard.m_GroupID offset mismatch");
static_assert(offsetof(JigsawPuzzleBoard, m_InstacneID) == 0x130, "JigsawPuzzleBoard.m_InstacneID offset mismatch");
static_assert(offsetof(JigsawPuzzleBoard, m_OwnerRef) == 0x138, "JigsawPuzzleBoard.m_OwnerRef offset mismatch");
static_assert(offsetof(JigsawPuzzleBoard, m_PropCompt) == 0x140, "JigsawPuzzleBoard.m_PropCompt offset mismatch");
static_assert(offsetof(JigsawPuzzleBoard, m_GroupEntityRef) == 0x148, "JigsawPuzzleBoard.m_GroupEntityRef offset mismatch");
static_assert(offsetof(JigsawPuzzleBoard, m_EventManagerRef) == 0x150, "JigsawPuzzleBoard.m_EventManagerRef offset mismatch");
static_assert(offsetof(JigsawPuzzleBoard, m_IsReportStart) == 0x158, "JigsawPuzzleBoard.m_IsReportStart offset mismatch");
static_assert(offsetof(JigsawPuzzleBoard, m_IsGameStart) == 0x159, "JigsawPuzzleBoard.m_IsGameStart offset mismatch");
static_assert(offsetof(JigsawPuzzleBoard, m_IsGameFinish) == 0x15A, "JigsawPuzzleBoard.m_IsGameFinish offset mismatch");
static_assert(offsetof(JigsawPuzzleBoard, m_OriginRuntimeController) == 0x160, "JigsawPuzzleBoard.m_OriginRuntimeController offset mismatch");
static_assert(offsetof(JigsawPuzzleBoard, m_UIRectTransform) == 0x168, "JigsawPuzzleBoard.m_UIRectTransform offset mismatch");
static_assert(offsetof(JigsawPuzzleBoard, m_UIRectTransformInner) == 0x170, "JigsawPuzzleBoard.m_UIRectTransformInner offset mismatch");
static_assert(offsetof(JigsawPuzzleBoard, m_BoardRect) == 0x178, "JigsawPuzzleBoard.m_BoardRect offset mismatch");
static_assert(offsetof(JigsawPuzzleBoard, m_ScreenSpaceBoardRect) == 0x188, "JigsawPuzzleBoard.m_ScreenSpaceBoardRect offset mismatch");
static_assert(offsetof(JigsawPuzzleBoard, m_BoardSafeRect) == 0x198, "JigsawPuzzleBoard.m_BoardSafeRect offset mismatch");
static_assert(offsetof(JigsawPuzzleBoard, m_FrameSize) == 0x1A8, "JigsawPuzzleBoard.m_FrameSize offset mismatch");
static_assert(offsetof(JigsawPuzzleBoard, m_ActiveItem) == 0x1B0, "JigsawPuzzleBoard.m_ActiveItem offset mismatch");
static_assert(offsetof(JigsawPuzzleBoard, m_CurHoverItem) == 0x1B8, "JigsawPuzzleBoard.m_CurHoverItem offset mismatch");
static_assert(offsetof(JigsawPuzzleBoard, m_Cursor) == 0x1C0, "JigsawPuzzleBoard.m_Cursor offset mismatch");
static_assert(offsetof(JigsawPuzzleBoard, m_CursorLocalPosition) == 0x1C8, "JigsawPuzzleBoard.m_CursorLocalPosition offset mismatch");
static_assert(offsetof(JigsawPuzzleBoard, m_IsCursorActive) == 0x1D4, "JigsawPuzzleBoard.m_IsCursorActive offset mismatch");
static_assert(offsetof(JigsawPuzzleBoard, m_IsActiveItemInBoard) == 0x1D5, "JigsawPuzzleBoard.m_IsActiveItemInBoard offset mismatch");
static_assert(offsetof(JigsawPuzzleBoard, m_IsDraggingItem) == 0x1D6, "JigsawPuzzleBoard.m_IsDraggingItem offset mismatch");
static_assert(offsetof(JigsawPuzzleBoard, m_CursorScrollRatio) == 0x1D8, "JigsawPuzzleBoard.m_CursorScrollRatio offset mismatch");
static_assert(offsetof(JigsawPuzzleBoard, m_AttachPoint) == 0x1E0, "JigsawPuzzleBoard.m_AttachPoint offset mismatch");
static_assert(offsetof(JigsawPuzzleBoard, m_FollowAttach) == 0x1E8, "JigsawPuzzleBoard.m_FollowAttach offset mismatch");
static_assert(offsetof(JigsawPuzzleBoard, m_DissolveRateTransition) == 0x1F0, "JigsawPuzzleBoard.m_DissolveRateTransition offset mismatch");
static_assert(offsetof(JigsawPuzzleBoard, m_OutlineFadeTransition) == 0x1F8, "JigsawPuzzleBoard.m_OutlineFadeTransition offset mismatch");
static_assert(offsetof(JigsawPuzzleBoard, m_MatBlock) == 0x200, "JigsawPuzzleBoard.m_MatBlock offset mismatch");
static_assert(offsetof(JigsawPuzzleBoard, m_BoardHighlightEffect) == 0x208, "JigsawPuzzleBoard.m_BoardHighlightEffect offset mismatch");
static_assert(offsetof(JigsawPuzzleBoard, m_BoardSuccessEffect) == 0x210, "JigsawPuzzleBoard.m_BoardSuccessEffect offset mismatch");
static_assert(offsetof(JigsawPuzzleBoard, m_BoardHighlightEffAnimator) == 0x218, "JigsawPuzzleBoard.m_BoardHighlightEffAnimator offset mismatch");
static_assert(offsetof(JigsawPuzzleBoard, m_SerializeNumber) == 0x220, "JigsawPuzzleBoard.m_SerializeNumber offset mismatch");
static_assert(offsetof(JigsawPuzzleBoard, m_ContinueTime) == 0x224, "JigsawPuzzleBoard.m_ContinueTime offset mismatch");
static_assert(offsetof(JigsawPuzzleBoard, m_RotateCount) == 0x228, "JigsawPuzzleBoard.m_RotateCount offset mismatch");
static_assert(offsetof(JigsawPuzzleBoard, m_ResetCount) == 0x22C, "JigsawPuzzleBoard.m_ResetCount offset mismatch");
static_assert(offsetof(JigsawPuzzleBoard, m_AllItems) == 0x230, "JigsawPuzzleBoard.m_AllItems offset mismatch");
static_assert(offsetof(JigsawPuzzleBoard, AllBoardItems) == 0x238, "JigsawPuzzleBoard.AllBoardItems offset mismatch");
static_assert(offsetof(JigsawPuzzleBoard, AllTargetItems) == 0x240, "JigsawPuzzleBoard.AllTargetItems offset mismatch");
static_assert(offsetof(JigsawPuzzleBoard, m_AllMoveableItems) == 0x248, "JigsawPuzzleBoard.m_AllMoveableItems offset mismatch");
static_assert(offsetof(JigsawPuzzleBoard, m_AllSuccessItems) == 0x250, "JigsawPuzzleBoard.m_AllSuccessItems offset mismatch");
static_assert(offsetof(JigsawPuzzleBoard, m_DelayDeleteItems) == 0x258, "JigsawPuzzleBoard.m_DelayDeleteItems offset mismatch");
static_assert(offsetof(JigsawPuzzleBoard, m_DelayDeleteTimer) == 0x260, "JigsawPuzzleBoard.m_DelayDeleteTimer offset mismatch");
static_assert(offsetof(JigsawPuzzleBoard, m_TmpItems) == 0x268, "JigsawPuzzleBoard.m_TmpItems offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
