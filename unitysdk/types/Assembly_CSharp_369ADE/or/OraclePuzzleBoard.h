#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/in/InteractPuzzleBoardBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_CTOR_OFFSET UNITYSDK_OFFSET(0xF16B4F0)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_CCTOR_OFFSET UNITYSDK_OFFSET(0xF16B560)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_HASHOVERITEM_OFFSET UNITYSDK_OFFSET(0xF162230)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_HASSELECTITEM_OFFSET UNITYSDK_OFFSET(0xF162290)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_GETBOARDCENTERSCREENPOSITION_OFFSET UNITYSDK_OFFSET(0xF1622F0)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_GETBOARDSCREENRADIUS_OFFSET UNITYSDK_OFFSET(0xF162430)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_GETSELECTITEMCENTERSCREENPOSITION_OFFSET UNITYSDK_OFFSET(0xF1627D0)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_TRYHOVERITEMBYVIRTUALCURSOR_OFFSET UNITYSDK_OFFSET(0xF162CF0)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_TRYSELECTITEMBYVIRTUALCURSOR_OFFSET UNITYSDK_OFFSET(0xF163250)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_TRYUNSELECTITEMBYVIRTUALCURSOR_OFFSET UNITYSDK_OFFSET(0xF1632C0)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_TRYDRAGITEMBYVIRTUALCURSOR_OFFSET UNITYSDK_OFFSET(0xF163710)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_INITPUZZLE_OFFSET UNITYSDK_OFFSET(0xF163CF0)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_STARTPUZZLE_OFFSET UNITYSDK_OFFSET(0xF164F60)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONQUIT_OFFSET UNITYSDK_OFFSET(0xF165690)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONFINISH_OFFSET UNITYSDK_OFFSET(0xF1657A0)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONSTARTINTERACTION_OFFSET UNITYSDK_OFFSET(0xF165390)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONENDINTERACTION_OFFSET UNITYSDK_OFFSET(0xF1656E0)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_LATEUPDATEPUZZLE_OFFSET UNITYSDK_OFFSET(0xF1657F0)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_CANPUZZLEUNLOAD_OFFSET UNITYSDK_OFFSET(0xF165BE0)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ISPUZZLEFINISH_OFFSET UNITYSDK_OFFSET(0xF165C20)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF165C70)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_RUNTIMEINIT_OFFSET UNITYSDK_OFFSET(0xF163DE0)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_RUNTIMERESET_OFFSET UNITYSDK_OFFSET(0xF165450)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_STARTFADEINPERFORM_OFFSET UNITYSDK_OFFSET(0xF167860)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_TRANSITIONBOARDROOT_OFFSET UNITYSDK_OFFSET(0xF165AB0)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_STARTFADEOUTPERFORM_OFFSET UNITYSDK_OFFSET(0xF167AA0)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_SETBOARDROOTHINTPICACTIVE_OFFSET UNITYSDK_OFFSET(0xF167A40)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_UPDATEBOARDROOTHINTPICACTIVE_OFFSET UNITYSDK_OFFSET(0xF167200)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONEVENT_OFFSET UNITYSDK_OFFSET(0xF167E00)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONOWNERENTITYVISIBLECHANGEEVENT_OFFSET UNITYSDK_OFFSET(0xF167E80)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONGPCHANGE_OFFSET UNITYSDK_OFFSET(0xF167FD0)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONNOTIFYSWITCHTOJOYSTICK_OFFSET UNITYSDK_OFFSET(0xF1680E0)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONCONTROLLERJOYSTICKINPUT_OFFSET UNITYSDK_OFFSET(0xF1681F0)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONCONTROLLERJOYSTICKRELEASE_OFFSET UNITYSDK_OFFSET(0xF168260)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONCONTROLLERPRESSMENUCONFIRM_OFFSET UNITYSDK_OFFSET(0xF1682C0)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONCONTROLLERPRESSMENUCANCEL_OFFSET UNITYSDK_OFFSET(0xF168300)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONCONTROLLERPRESSMENU_OFFSET UNITYSDK_OFFSET(0xF168340)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONHOVERITEM_OFFSET UNITYSDK_OFFSET(0xF1630D0)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_TRANSITITEMTOTOP_OFFSET UNITYSDK_OFFSET(0xF1685A0)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_SETMOVEABLEITEMORDER2TOP_OFFSET UNITYSDK_OFFSET(0xF168750)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_REFRESHMOVEITEMSCOLLIDERORDER_OFFSET UNITYSDK_OFFSET(0xF168890)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONSELECTITEM_OFFSET UNITYSDK_OFFSET(0xF168AD0)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONSELECTITEMUP_OFFSET UNITYSDK_OFFSET(0xF163650)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONCLICKEMPTY_OFFSET UNITYSDK_OFFSET(0xF169280)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONDRAGGINGITEMBEGIN_OFFSET UNITYSDK_OFFSET(0xF163A90)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONDRAGGINGITEMEND_OFFSET UNITYSDK_OFFSET(0xF163370)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONCHECKFINISH_OFFSET UNITYSDK_OFFSET(0xF1699D0)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_GETCLIPPEDPOSINBOARD_OFFSET UNITYSDK_OFFSET(0xF169B60)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_GETCLIPPEDPOSINBOARDV2_OFFSET UNITYSDK_OFFSET(0xF169410)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONDRAGGINGITEM_OFFSET UNITYSDK_OFFSET(0xF163BC0)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_FINISHPUZZLE_OFFSET UNITYSDK_OFFSET(0xF16A4B0)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONFINISHPUZZLE_OFFSET UNITYSDK_OFFSET(0xF169AE0)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_SETFINISHPERFORM_OFFSET UNITYSDK_OFFSET(0xF16A4F0)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_SWITCHPUZZLEPANEL_OFFSET UNITYSDK_OFFSET(0xF16A8A0)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_GETCURRENTPANELINDEX_OFFSET UNITYSDK_OFFSET(0xF16AC90)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_GETPUZZLEPANELSCOUNT_OFFSET UNITYSDK_OFFSET(0xF16ACE0)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_EXECUTECURRENTPUZZLEHELPER_OFFSET UNITYSDK_OFFSET(0xF16AD30)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_CANCELCURRENTPUZZLEHELPER_OFFSET UNITYSDK_OFFSET(0xF16AE00)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_SETTARGETONHOVER_OFFSET UNITYSDK_OFFSET(0xF168380)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_SETTARGETONSELECT_OFFSET UNITYSDK_OFFSET(0xF168CC0)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_CLEAROUTLINE_OFFSET UNITYSDK_OFFSET(0xF166290)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONNOTIFYCLICKRESET_OFFSET UNITYSDK_OFFSET(0xF16AE60)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONNOTIFYCLICKEXIT_OFFSET UNITYSDK_OFFSET(0xF16B050)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONBACKBTNCLICK_OFFSET UNITYSDK_OFFSET(0xF16B220)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_CLEARCURRENTINTERACTSTATE_OFFSET UNITYSDK_OFFSET(0xF168130)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_TRIGGERGROUPEVENT_OFFSET UNITYSDK_OFFSET(0xF16B2B0)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_SETPROPFLOATVALUE_OFFSET UNITYSDK_OFFSET(0xF16AA80)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_STARTPUZZLEPANELTRANSITION_OFFSET UNITYSDK_OFFSET(0xF16A990)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ORACLEPUZZLEBEGINDATAREPORT_OFFSET UNITYSDK_OFFSET(0xF165160)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ORACLEPUZZLEENDDATAREPORT_OFFSET UNITYSDK_OFFSET(0xF1666A0)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ADDIGNOREATTACHEDERAENTITY_OFFSET UNITYSDK_OFFSET(0xF1673D0)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_REMOVEIGNOREATTACHEDERAENTITY_OFFSET UNITYSDK_OFFSET(0xF166140)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_SETATTACHEDERAENTITYVISIBLE_OFFSET UNITYSDK_OFFSET(0xF167520)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_GET_ISHELPERAVAILABLE_OFFSET UNITYSDK_OFFSET(0xF16B360)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_LOADORACLECONFIGIFNOT_OFFSET UNITYSDK_OFFSET(0xF1669D0)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_GETPERFORMCELLSIZE_OFFSET UNITYSDK_OFFSET(0xF16A450)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_GETCELLSIZE_OFFSET UNITYSDK_OFFSET(0xF16B3C0)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_GETDYNAMICRADTIO_OFFSET UNITYSDK_OFFSET(0xF16B420)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_GETBOARDORIGIN_OFFSET UNITYSDK_OFFSET(0xF16B480)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_LOCALPOS2GRIDPOS_OFFSET UNITYSDK_OFFSET(0xF169E10)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_GRIDPOS2LOCALPOS_OFFSET UNITYSDK_OFFSET(0xF16A360)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_RUNTIMEINIT_B_22_0_OFFSET UNITYSDK_OFFSET(0xF16B790)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_STARTFADEINPERFORM_B_24_0_OFFSET UNITYSDK_OFFSET(0xF16B7D0)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_STARTFADEINPERFORM_B_24_1_OFFSET UNITYSDK_OFFSET(0xF16B9D0)
#define RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_STARTFADEOUTPERFORM_B_26_0_OFFSET UNITYSDK_OFFSET(0xF16B9E0)

namespace RPG::Client::Prop {
namespace offsets {
struct OraclePuzzleBoard_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83363u;
    static constexpr ::std::size_t kSize = 0x1A0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsInInteraction = 0xB0u;
    static constexpr ::std::size_t kField_m_IsGameStart = 0xB1u;
    static constexpr ::std::size_t kField_m_IsReportStart = 0xB2u;
    static constexpr ::std::size_t kField_m_SerializeNumber = 0xB4u;
    static constexpr ::std::size_t kField_m_ContinueTime = 0xB8u;
    static constexpr ::std::size_t kField_m_ResetCount = 0xBCu;
    static constexpr ::std::size_t kField_m_HelperCount = 0xC0u;
    static constexpr ::std::size_t kField_PuzzleRoot = 0xC8u;
    static constexpr ::std::size_t kField_PreviewScale = 0xD0u;
    static constexpr ::std::size_t kField_BoardScale = 0xD4u;
    static constexpr ::std::size_t kField_ItemPrefab = 0xD8u;
    static constexpr ::std::size_t kField_ValidRegionCenter = 0xE0u;
    static constexpr ::std::size_t kField_PreviewValidRegionRadius = 0xE8u;
    static constexpr ::std::size_t kField_ValidRegionRadius = 0xECu;
    static constexpr ::std::size_t kField_OraclePanels = 0xF0u;
    static constexpr ::std::size_t kField_FadeDuration = 0xF8u;
    static constexpr ::std::size_t kField_IsHelperSelectMode = 0xFCu;
    static constexpr ::std::size_t kField_m_GroupID = 0x100u;
    static constexpr ::std::size_t kField_m_InstacneID = 0x104u;
    static constexpr ::std::size_t kField_m_OwnerRef = 0x108u;
    static constexpr ::std::size_t kField_m_PropCompt = 0x110u;
    static constexpr ::std::size_t kField_m_GroupEntityRef = 0x118u;
    static constexpr ::std::size_t kField_m_MapGroupDef = 0x120u;
    static constexpr ::std::size_t kField_m_EventManagerRef = 0x128u;
    static constexpr ::std::size_t kField_m_MonoEffectManagerRef = 0x130u;
    static constexpr ::std::size_t kField_m_CurActivePanel = 0x138u;
    static constexpr ::std::size_t kField_m_CurPanelIndex = 0x140u;
    static constexpr ::std::size_t kField_m_CurHoverItem = 0x148u;
    static constexpr ::std::size_t kField_m_CurDragItem = 0x150u;
    static constexpr ::std::size_t kField_m_CurSelectItem = 0x158u;
    static constexpr ::std::size_t kField_m_ItemOutlinePrefab = 0x160u;
    static constexpr ::std::size_t kField_m_OutlinePlugin = 0x168u;
    static constexpr ::std::size_t kField_m_OutlineAnimator = 0x170u;
    static constexpr ::std::size_t kField_m_TransmitFade = 0x178u;
    static constexpr ::std::size_t kField_m_BoardRootHintPic = 0x180u;
    static constexpr ::std::size_t kField_m_IsPuzzleUnlock = 0x188u;
    static constexpr ::std::size_t kField_m_HintInitColor = 0x18Cu;
    static constexpr ::std::size_t kField_m_IsGameFinish = 0x19Cu;
    static constexpr ::std::uint32_t kStatic_OracleConfig = 0x461E0u;
    static constexpr ::std::uint32_t kStatic_m_OraclePuzzleInitGroupEvent = 0x461E8u;
    static constexpr ::std::uint32_t kStatic_Oracle_StateEnter_Name = 0x461F0u;
    static constexpr ::std::uint32_t kStatic_CurrentActivePuzzleBoard = 0x461F8u;
    static constexpr ::std::uint32_t kStatic_Oracle_StateExit_Name = 0x46200u;
    static constexpr ::std::uint32_t kStatic_Oracle_Event_Pick = 0x46208u;
    static constexpr ::std::uint32_t kStatic_m_CurrentPuzzleIndexDynamicValue = 0x46210u;
    static constexpr ::std::uint32_t kStatic_Oracle_Event_Finish = 0x46218u;
    static constexpr ::std::uint32_t kStatic_Oracle_StateGroup_Name = 0x46220u;
    static constexpr ::std::uint32_t kStatic_m_GroupEventEndLinePerform = 0x46228u;
    static constexpr ::std::uint32_t kStatic_Oracle_GroupProperty_PuzzleStateName = 0x46230u;
    static constexpr ::std::uint32_t kStatic_m_Gamekey = 0x46238u;
    static constexpr ::std::uint32_t kStatic_m_AttachedPropIDs = 0x46240u;
    static constexpr ::std::uint32_t kStatic_ORACLE_CONFIG_PATH = 0x46248u;
    static constexpr ::std::uint32_t kStatic_m_GroupEventStartLinePerform = 0x46250u;
    static constexpr ::std::uint32_t kStatic_Oracle_Event_Drop = 0x46258u;
    static constexpr ::std::uint32_t kStatic_m_ItemState = 0x10220u;
    static constexpr ::std::uint32_t kStatic_GridSize = 0x10224u;
    static constexpr ::std::uint32_t kStatic_GridRange = 0x10228u;
    static constexpr ::std::uint32_t kStatic_HoverZGap = 0x1022Cu;
    static constexpr ::std::uint32_t kStatic_m_IsHover = 0x10230u;
    static constexpr ::std::uint32_t kStatic_PerformGridSize = 0x10234u;
    static constexpr ::std::uint32_t kStatic_m_Complete = 0x10238u;
    static constexpr ::std::uint32_t kStatic_DitherAlphaPropertyID = 0x1023Cu;
    static constexpr ::std::uint32_t kStatic_DitherOnpRropertyID = 0x10240u;
    static constexpr ::std::uint32_t kStatic_MainColorPropertID = 0x10244u;
    static constexpr ::std::uint32_t kStatic_PinZGap = 0x10248u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF16B4F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF16B560u;
    static constexpr ::std::uintptr_t kRva_HasHoverItem = 0xF162230u;
    static constexpr ::std::uintptr_t kRva_HasSelectItem = 0xF162290u;
    static constexpr ::std::uintptr_t kRva_GetBoardCenterScreenPosition = 0xF1622F0u;
    static constexpr ::std::uintptr_t kRva_GetBoardScreenRadius = 0xF162430u;
    static constexpr ::std::uintptr_t kRva_GetSelectItemCenterScreenPosition = 0xF1627D0u;
    static constexpr ::std::uintptr_t kRva_TryHoverItemByVirtualCursor = 0xF162CF0u;
    static constexpr ::std::uintptr_t kRva_TrySelectItemByVirtualCursor = 0xF163250u;
    static constexpr ::std::uintptr_t kRva_TryUnselectItemByVirtualCursor = 0xF1632C0u;
    static constexpr ::std::uintptr_t kRva_TryDragItemByVirtualCursor = 0xF163710u;
    static constexpr ::std::uintptr_t kRva_InitPuzzle = 0xF163CF0u;
    static constexpr int kSlot_InitPuzzle = 5;
    static constexpr ::std::uintptr_t kRva_StartPuzzle = 0xF164F60u;
    static constexpr int kSlot_StartPuzzle = 7;
    static constexpr ::std::uintptr_t kRva_OnQuit = 0xF165690u;
    static constexpr int kSlot_OnQuit = 19;
    static constexpr ::std::uintptr_t kRva_OnFinish = 0xF1657A0u;
    static constexpr int kSlot_OnFinish = 20;
    static constexpr ::std::uintptr_t kRva_m_OnStartInteraction = 0xF165390u;
    static constexpr ::std::uintptr_t kRva_m_OnEndInteraction = 0xF1656E0u;
    static constexpr ::std::uintptr_t kRva_LateUpdatePuzzle = 0xF1657F0u;
    static constexpr int kSlot_LateUpdatePuzzle = 10;
    static constexpr ::std::uintptr_t kRva_CanPuzzleUnload = 0xF165BE0u;
    static constexpr int kSlot_CanPuzzleUnload = 11;
    static constexpr ::std::uintptr_t kRva_IsPuzzleFinish = 0xF165C20u;
    static constexpr int kSlot_IsPuzzleFinish = 13;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF165C70u;
    static constexpr int kSlot_Dispose = 16;
    static constexpr ::std::uintptr_t kRva_RuntimeInit = 0xF163DE0u;
    static constexpr ::std::uintptr_t kRva_RuntimeReset = 0xF165450u;
    static constexpr ::std::uintptr_t kRva_m_StartFadeinPerform = 0xF167860u;
    static constexpr ::std::uintptr_t kRva_m_TransitionBoardRoot = 0xF165AB0u;
    static constexpr ::std::uintptr_t kRva_m_StartFadeoutPerform = 0xF167AA0u;
    static constexpr ::std::uintptr_t kRva_m_SetBoardRootHintPicActive = 0xF167A40u;
    static constexpr ::std::uintptr_t kRva_m_UpdateBoardRootHintPicActive = 0xF167200u;
    static constexpr ::std::uintptr_t kRva_m_OnEvent = 0xF167E00u;
    static constexpr ::std::uintptr_t kRva_m_OnOwnerEntityVisibleChangeEvent = 0xF167E80u;
    static constexpr ::std::uintptr_t kRva_m_OnGPChange = 0xF167FD0u;
    static constexpr ::std::uintptr_t kRva_m_OnNotifySwitchToJoyStick = 0xF1680E0u;
    static constexpr ::std::uintptr_t kRva_OnControllerJoystickInput = 0xF1681F0u;
    static constexpr int kSlot_OnControllerJoystickInput = 24;
    static constexpr ::std::uintptr_t kRva_OnControllerJoystickRelease = 0xF168260u;
    static constexpr int kSlot_OnControllerJoystickRelease = 25;
    static constexpr ::std::uintptr_t kRva_OnControllerPressMenuConfirm = 0xF1682C0u;
    static constexpr int kSlot_OnControllerPressMenuConfirm = 26;
    static constexpr ::std::uintptr_t kRva_OnControllerPressMenuCancel = 0xF168300u;
    static constexpr int kSlot_OnControllerPressMenuCancel = 27;
    static constexpr ::std::uintptr_t kRva_OnControllerPressMenu = 0xF168340u;
    static constexpr int kSlot_OnControllerPressMenu = 30;
    static constexpr ::std::uintptr_t kRva_OnHoverItem = 0xF1630D0u;
    static constexpr int kSlot_OnHoverItem = 31;
    static constexpr ::std::uintptr_t kRva_m_TransitItemToTop = 0xF1685A0u;
    static constexpr ::std::uintptr_t kRva_m_SetMoveableItemOrder2Top = 0xF168750u;
    static constexpr ::std::uintptr_t kRva_m_RefreshMoveItemsColliderOrder = 0xF168890u;
    static constexpr ::std::uintptr_t kRva_OnSelectItem = 0xF168AD0u;
    static constexpr int kSlot_OnSelectItem = 32;
    static constexpr ::std::uintptr_t kRva_OnSelectItemUp = 0xF163650u;
    static constexpr int kSlot_OnSelectItemUp = 33;
    static constexpr ::std::uintptr_t kRva_OnClickEmpty = 0xF169280u;
    static constexpr int kSlot_OnClickEmpty = 37;
    static constexpr ::std::uintptr_t kRva_OnDraggingItemBegin = 0xF163A90u;
    static constexpr int kSlot_OnDraggingItemBegin = 35;
    static constexpr ::std::uintptr_t kRva_OnDraggingItemEnd = 0xF163370u;
    static constexpr int kSlot_OnDraggingItemEnd = 36;
    static constexpr ::std::uintptr_t kRva_m_OnCheckFinish = 0xF1699D0u;
    static constexpr ::std::uintptr_t kRva_m_GetClippedPosInBoard = 0xF169B60u;
    static constexpr ::std::uintptr_t kRva_m_GetClippedPosInBoardV2 = 0xF169410u;
    static constexpr ::std::uintptr_t kRva_OnDraggingItem = 0xF163BC0u;
    static constexpr int kSlot_OnDraggingItem = 34;
    static constexpr ::std::uintptr_t kRva_FinishPuzzle = 0xF16A4B0u;
    static constexpr ::std::uintptr_t kRva_m_OnFinishPuzzle = 0xF169AE0u;
    static constexpr ::std::uintptr_t kRva_m_SetFinishPerform = 0xF16A4F0u;
    static constexpr ::std::uintptr_t kRva_SwitchPuzzlePanel = 0xF16A8A0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentPanelIndex = 0xF16AC90u;
    static constexpr ::std::uintptr_t kRva_GetPuzzlePanelsCount = 0xF16ACE0u;
    static constexpr ::std::uintptr_t kRva_ExecuteCurrentPuzzleHelper = 0xF16AD30u;
    static constexpr ::std::uintptr_t kRva_CancelCurrentPuzzleHelper = 0xF16AE00u;
    static constexpr ::std::uintptr_t kRva_SetTargetOnHover = 0xF168380u;
    static constexpr ::std::uintptr_t kRva_SetTargetOnSelect = 0xF168CC0u;
    static constexpr ::std::uintptr_t kRva_ClearOutline = 0xF166290u;
    static constexpr ::std::uintptr_t kRva_OnNotifyClickReset = 0xF16AE60u;
    static constexpr ::std::uintptr_t kRva_OnNotifyClickExit = 0xF16B050u;
    static constexpr ::std::uintptr_t kRva_m_OnBackBtnClick = 0xF16B220u;
    static constexpr ::std::uintptr_t kRva_m_ClearCurrentInteractState = 0xF168130u;
    static constexpr ::std::uintptr_t kRva_m_TriggerGroupEvent = 0xF16B2B0u;
    static constexpr ::std::uintptr_t kRva_m_SetPropFloatValue = 0xF16AA80u;
    static constexpr ::std::uintptr_t kRva_m_StartPuzzlePanelTransition = 0xF16A990u;
    static constexpr ::std::uintptr_t kRva_m_OraclePuzzleBeginDataReport = 0xF165160u;
    static constexpr ::std::uintptr_t kRva_m_OraclePuzzleEndDataReport = 0xF1666A0u;
    static constexpr ::std::uintptr_t kRva_m_AddIgnoreAttachedEraEntity = 0xF1673D0u;
    static constexpr ::std::uintptr_t kRva_m_RemoveIgnoreAttachedEraEntity = 0xF166140u;
    static constexpr ::std::uintptr_t kRva_m_SetAttachedEraEntityVisible = 0xF167520u;
    static constexpr ::std::uintptr_t kRva_get_IsHelperAvailable = 0xF16B360u;
    static constexpr ::std::uintptr_t kRva_LoadOracleConfigIfNot = 0xF1669D0u;
    static constexpr ::std::uintptr_t kRva_GetPerformCellSize = 0xF16A450u;
    static constexpr ::std::uintptr_t kRva_GetCellSize = 0xF16B3C0u;
    static constexpr ::std::uintptr_t kRva_GetDynamicRadtio = 0xF16B420u;
    static constexpr ::std::uintptr_t kRva_GetBoardOrigin = 0xF16B480u;
    static constexpr ::std::uintptr_t kRva_LocalPos2GridPos = 0xF169E10u;
    static constexpr ::std::uintptr_t kRva_GridPos2LocalPos = 0xF16A360u;
    static constexpr ::std::uintptr_t kRva_m_RuntimeInit_b_u_22_0 = 0xF16B790u;
    static constexpr ::std::uintptr_t kRva_u_u_StartFadeinPerform_b_u_24_0 = 0xF16B7D0u;
    static constexpr ::std::uintptr_t kRva_u_u_StartFadeinPerform_b_u_24_1 = 0xF16B9D0u;
    static constexpr ::std::uintptr_t kRva_u_u_StartFadeoutPerform_b_u_26_0 = 0xF16B9E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OraclePuzzleBoard_TypeDefinitionIndex = 83363u;
#pragma pack(push, 1)
class OraclePuzzleBoard : public ::RPG::Client::Prop::InteractPuzzleBoardBase {
public:
    using u_u_c_u_DisplayClass42_0 = ::RPG::Client::Prop::OraclePuzzleBoard__u_u_c_u_DisplayClass42_0;
    using u_u_c_u_DisplayClass68_0 = ::RPG::Client::Prop::OraclePuzzleBoard__u_u_c_u_DisplayClass68_0;
    ::System::Boolean m_IsInInteraction; // 0xB0
    ::System::Boolean m_IsGameStart; // 0xB1
    ::System::Boolean m_IsReportStart; // 0xB2
    ::std::uint8_t _pad_0xB3[0x1];
    ::System::UInt32 m_SerializeNumber; // 0xB4
    ::System::Single m_ContinueTime; // 0xB8
    ::System::Int32 m_ResetCount; // 0xBC
    ::System::Int32 m_HelperCount; // 0xC0
    ::std::uint8_t _pad_0xC4[0x4];
    ::UnityEngine::Transform* PuzzleRoot; // 0xC8
    ::System::Single PreviewScale; // 0xD0
    ::System::Single BoardScale; // 0xD4
    ::UnityEngine::GameObject* ItemPrefab; // 0xD8
    ::UnityEngine::Vector2 ValidRegionCenter; // 0xE0
    ::System::Single PreviewValidRegionRadius; // 0xE8
    ::System::Single ValidRegionRadius; // 0xEC
    ::Il2CppArray<::RPG::Client::Prop::OraclePuzzlePanel*>* OraclePanels; // 0xF0
    ::System::Single FadeDuration; // 0xF8
    ::System::Boolean IsHelperSelectMode; // 0xFC
    ::std::uint8_t _pad_0xFD[0x3];
    ::System::UInt32 m_GroupID; // 0x100
    ::System::UInt32 m_InstacneID; // 0x104
    ::RPG::GameCore::GameEntity* m_OwnerRef; // 0x108
    ::RPG::GameCore::PropComponent* m_PropCompt; // 0x110
    ::RPG::GameCore::GameEntity* m_GroupEntityRef; // 0x118
    ::BIDDFDEAEGB* m_MapGroupDef; // 0x120
    ::RPG::GameCore::EventManager* m_EventManagerRef; // 0x128
    ::RPG::Client::MonoEffectManager* m_MonoEffectManagerRef; // 0x130
    ::RPG::Client::Prop::OraclePuzzlePanel* m_CurActivePanel; // 0x138
    ::System::Int32 m_CurPanelIndex; // 0x140
    ::std::uint8_t _pad_0x144[0x4];
    ::RPG::Client::Prop::OraclePuzzleItem* m_CurHoverItem; // 0x148
    ::RPG::Client::Prop::OraclePuzzleItem* m_CurDragItem; // 0x150
    ::RPG::Client::Prop::OraclePuzzleItem* m_CurSelectItem; // 0x158
    ::KLKMCNOECAL* m_ItemOutlinePrefab; // 0x160
    ::RPG::Client::Effect_OracleOutlineMonoPlugin* m_OutlinePlugin; // 0x168
    ::UnityEngine::Animator* m_OutlineAnimator; // 0x170
    ::NEOCEOCDEAF* m_TransmitFade; // 0x178
    ::UnityEngine::Transform* m_BoardRootHintPic; // 0x180
    ::System::Boolean m_IsPuzzleUnlock; // 0x188
    ::std::uint8_t _pad_0x189[0x3];
    ::UnityEngine::Color m_HintInitColor; // 0x18C
    ::System::Boolean m_IsGameFinish; // 0x19C
    ::std::uint8_t _tail_pad_0x19D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::OraclePuzzleCommonConfig** StaticGet_OracleConfig() noexcept {
        return reinterpret_cast<::RPG::Client::OraclePuzzleCommonConfig**>(::Il2CppClass::GetStaticFieldFromIndex(OraclePuzzleBoard_TypeDefinitionIndex, 0x461E0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_m_OraclePuzzleInitGroupEvent() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(OraclePuzzleBoard_TypeDefinitionIndex, 0x461E8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_Oracle_StateEnter_Name() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(OraclePuzzleBoard_TypeDefinitionIndex, 0x461F0u));
    }
    [[nodiscard]] static ::RPG::Client::Prop::OraclePuzzleBoard** StaticGet_CurrentActivePuzzleBoard() noexcept {
        return reinterpret_cast<::RPG::Client::Prop::OraclePuzzleBoard**>(::Il2CppClass::GetStaticFieldFromIndex(OraclePuzzleBoard_TypeDefinitionIndex, 0x461F8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_Oracle_StateExit_Name() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(OraclePuzzleBoard_TypeDefinitionIndex, 0x46200u));
    }
    [[nodiscard]] static ::System::String** StaticGet_Oracle_Event_Pick() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(OraclePuzzleBoard_TypeDefinitionIndex, 0x46208u));
    }
    [[nodiscard]] static ::System::String** StaticGet_m_CurrentPuzzleIndexDynamicValue() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(OraclePuzzleBoard_TypeDefinitionIndex, 0x46210u));
    }
    [[nodiscard]] static ::System::String** StaticGet_Oracle_Event_Finish() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(OraclePuzzleBoard_TypeDefinitionIndex, 0x46218u));
    }
    [[nodiscard]] static ::System::String** StaticGet_Oracle_StateGroup_Name() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(OraclePuzzleBoard_TypeDefinitionIndex, 0x46220u));
    }
    [[nodiscard]] static ::System::String** StaticGet_m_GroupEventEndLinePerform() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(OraclePuzzleBoard_TypeDefinitionIndex, 0x46228u));
    }
    [[nodiscard]] static ::System::String** StaticGet_Oracle_GroupProperty_PuzzleStateName() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(OraclePuzzleBoard_TypeDefinitionIndex, 0x46230u));
    }
    [[nodiscard]] static ::System::String** StaticGet_m_Gamekey() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(OraclePuzzleBoard_TypeDefinitionIndex, 0x46238u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::UInt32>** StaticGet_m_AttachedPropIDs() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(OraclePuzzleBoard_TypeDefinitionIndex, 0x46240u));
    }
    [[nodiscard]] static ::System::String** StaticGet_ORACLE_CONFIG_PATH() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(OraclePuzzleBoard_TypeDefinitionIndex, 0x46248u));
    }
    [[nodiscard]] static ::System::String** StaticGet_m_GroupEventStartLinePerform() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(OraclePuzzleBoard_TypeDefinitionIndex, 0x46250u));
    }
    [[nodiscard]] static ::System::String** StaticGet_Oracle_Event_Drop() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(OraclePuzzleBoard_TypeDefinitionIndex, 0x46258u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ItemState() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OraclePuzzleBoard_TypeDefinitionIndex, 0x10220u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_GridSize() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OraclePuzzleBoard_TypeDefinitionIndex, 0x10224u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_GridRange() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(OraclePuzzleBoard_TypeDefinitionIndex, 0x10228u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_HoverZGap() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(OraclePuzzleBoard_TypeDefinitionIndex, 0x1022Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_IsHover() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OraclePuzzleBoard_TypeDefinitionIndex, 0x10230u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_PerformGridSize() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OraclePuzzleBoard_TypeDefinitionIndex, 0x10234u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_Complete() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OraclePuzzleBoard_TypeDefinitionIndex, 0x10238u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_DitherAlphaPropertyID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OraclePuzzleBoard_TypeDefinitionIndex, 0x1023Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_DitherOnpRropertyID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OraclePuzzleBoard_TypeDefinitionIndex, 0x10240u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_MainColorPropertID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OraclePuzzleBoard_TypeDefinitionIndex, 0x10244u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_PinZGap() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(OraclePuzzleBoard_TypeDefinitionIndex, 0x10248u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF16B4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF16B560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HasHoverItem = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasHoverItem { static constexpr ::std::uintptr_t rva = 0xF162230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasHoverItem"; using Fn = Fn_HasHoverItem; };
    ::System::Boolean HasHoverItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_HASHOVERITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_HASHOVERITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasSelectItem = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasSelectItem { static constexpr ::std::uintptr_t rva = 0xF162290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasSelectItem"; using Fn = Fn_HasSelectItem; };
    ::System::Boolean HasSelectItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_HASSELECTITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_HASSELECTITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBoardCenterScreenPosition = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_GetBoardCenterScreenPosition { static constexpr ::std::uintptr_t rva = 0xF1622F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBoardCenterScreenPosition"; using Fn = Fn_GetBoardCenterScreenPosition; };
    ::UnityEngine::Vector2 GetBoardCenterScreenPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_GETBOARDCENTERSCREENPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_GETBOARDCENTERSCREENPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBoardScreenRadius = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetBoardScreenRadius { static constexpr ::std::uintptr_t rva = 0xF162430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBoardScreenRadius"; using Fn = Fn_GetBoardScreenRadius; };
    ::System::Single GetBoardScreenRadius(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_GETBOARDSCREENRADIUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_GETBOARDSCREENRADIUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSelectItemCenterScreenPosition = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSelectItemCenterScreenPosition { static constexpr ::std::uintptr_t rva = 0xF1627D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSelectItemCenterScreenPosition"; using Fn = Fn_GetSelectItemCenterScreenPosition; };
    ::UnityEngine::Vector2 GetSelectItemCenterScreenPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_GETSELECTITEMCENTERSCREENPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_GETSELECTITEMCENTERSCREENPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryHoverItemByVirtualCursor = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_TryHoverItemByVirtualCursor { static constexpr ::std::uintptr_t rva = 0xF162CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryHoverItemByVirtualCursor"; using Fn = Fn_TryHoverItemByVirtualCursor; };
    ::System::Void TryHoverItemByVirtualCursor(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_TRYHOVERITEMBYVIRTUALCURSOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_TRYHOVERITEMBYVIRTUALCURSOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TrySelectItemByVirtualCursor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TrySelectItemByVirtualCursor { static constexpr ::std::uintptr_t rva = 0xF163250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySelectItemByVirtualCursor"; using Fn = Fn_TrySelectItemByVirtualCursor; };
    ::System::Void TrySelectItemByVirtualCursor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_TRYSELECTITEMBYVIRTUALCURSOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_TRYSELECTITEMBYVIRTUALCURSOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryUnselectItemByVirtualCursor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryUnselectItemByVirtualCursor { static constexpr ::std::uintptr_t rva = 0xF1632C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryUnselectItemByVirtualCursor"; using Fn = Fn_TryUnselectItemByVirtualCursor; };
    ::System::Void TryUnselectItemByVirtualCursor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_TRYUNSELECTITEMBYVIRTUALCURSOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_TRYUNSELECTITEMBYVIRTUALCURSOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryDragItemByVirtualCursor = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_TryDragItemByVirtualCursor { static constexpr ::std::uintptr_t rva = 0xF163710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryDragItemByVirtualCursor"; using Fn = Fn_TryDragItemByVirtualCursor; };
    ::System::Void TryDragItemByVirtualCursor(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_TRYDRAGITEMBYVIRTUALCURSOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_TRYDRAGITEMBYVIRTUALCURSOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitPuzzle = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*);
    struct Hook_InitPuzzle { static constexpr ::std::uintptr_t rva = 0xF163CF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "InitPuzzle"; using Fn = Fn_InitPuzzle; };
    ::System::Void InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_INITPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_INITPUZZLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_StartPuzzle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartPuzzle { static constexpr ::std::uintptr_t rva = 0xF164F60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "StartPuzzle"; using Fn = Fn_StartPuzzle; };
    ::System::Void StartPuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_STARTPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_STARTPUZZLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_StartPuzzle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnQuit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnQuit { static constexpr ::std::uintptr_t rva = 0xF165690u; static constexpr int slot = 19; static constexpr ::std::string_view name = "OnQuit"; using Fn = Fn_OnQuit; };
    ::System::Void OnQuit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONQUIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONQUIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnQuit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_OnFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnFinish { static constexpr ::std::uintptr_t rva = 0xF1657A0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "OnFinish"; using Fn = Fn_OnFinish; };
    ::System::Void OnFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnFinish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_m_OnStartInteraction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnStartInteraction { static constexpr ::std::uintptr_t rva = 0xF165390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnStartInteraction"; using Fn = Fn_m_OnStartInteraction; };
    ::System::Void m_OnStartInteraction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONSTARTINTERACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONSTARTINTERACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnEndInteraction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnEndInteraction { static constexpr ::std::uintptr_t rva = 0xF1656E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEndInteraction"; using Fn = Fn_m_OnEndInteraction; };
    ::System::Void m_OnEndInteraction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONENDINTERACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONENDINTERACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdatePuzzle = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateUpdatePuzzle { static constexpr ::std::uintptr_t rva = 0xF1657F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "LateUpdatePuzzle"; using Fn = Fn_LateUpdatePuzzle; };
    ::System::Void LateUpdatePuzzle(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_LATEUPDATEPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_LATEUPDATEPUZZLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LateUpdatePuzzle(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_CanPuzzleUnload = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanPuzzleUnload { static constexpr ::std::uintptr_t rva = 0xF165BE0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "CanPuzzleUnload"; using Fn = Fn_CanPuzzleUnload; };
    ::System::Boolean CanPuzzleUnload(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_CANPUZZLEUNLOAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_CANPUZZLEUNLOAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanPuzzleUnload() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_IsPuzzleFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPuzzleFinish { static constexpr ::std::uintptr_t rva = 0xF165C20u; static constexpr int slot = 13; static constexpr ::std::string_view name = "IsPuzzleFinish"; using Fn = Fn_IsPuzzleFinish; };
    ::System::Boolean IsPuzzleFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ISPUZZLEFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ISPUZZLEFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsPuzzleFinish() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF165C70u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_RuntimeInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RuntimeInit { static constexpr ::std::uintptr_t rva = 0xF163DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RuntimeInit"; using Fn = Fn_RuntimeInit; };
    ::System::Void RuntimeInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_RUNTIMEINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_RUNTIMEINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RuntimeReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RuntimeReset { static constexpr ::std::uintptr_t rva = 0xF165450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RuntimeReset"; using Fn = Fn_RuntimeReset; };
    ::System::Void RuntimeReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_RUNTIMERESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_RUNTIMERESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartFadeinPerform = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StartFadeinPerform { static constexpr ::std::uintptr_t rva = 0xF167860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartFadeinPerform"; using Fn = Fn_m_StartFadeinPerform; };
    ::System::Void m_StartFadeinPerform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_STARTFADEINPERFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_STARTFADEINPERFORM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TransitionBoardRoot = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_TransitionBoardRoot { static constexpr ::std::uintptr_t rva = 0xF165AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TransitionBoardRoot"; using Fn = Fn_m_TransitionBoardRoot; };
    ::System::Void m_TransitionBoardRoot(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_TRANSITIONBOARDROOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_TRANSITIONBOARDROOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_StartFadeoutPerform = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StartFadeoutPerform { static constexpr ::std::uintptr_t rva = 0xF167AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartFadeoutPerform"; using Fn = Fn_m_StartFadeoutPerform; };
    ::System::Void m_StartFadeoutPerform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_STARTFADEOUTPERFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_STARTFADEOUTPERFORM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetBoardRootHintPicActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetBoardRootHintPicActive { static constexpr ::std::uintptr_t rva = 0xF167A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetBoardRootHintPicActive"; using Fn = Fn_m_SetBoardRootHintPicActive; };
    ::System::Void m_SetBoardRootHintPicActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_SETBOARDROOTHINTPICACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_SETBOARDROOTHINTPICACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateBoardRootHintPicActive = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateBoardRootHintPicActive { static constexpr ::std::uintptr_t rva = 0xF167200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateBoardRootHintPicActive"; using Fn = Fn_m_UpdateBoardRootHintPicActive; };
    ::System::Void m_UpdateBoardRootHintPicActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_UPDATEBOARDROOTHINTPICACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_UPDATEBOARDROOTHINTPICACTIVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnEvent = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnEvent { static constexpr ::std::uintptr_t rva = 0xF167E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEvent"; using Fn = Fn_m_OnEvent; };
    ::System::Void m_OnEvent(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnOwnerEntityVisibleChangeEvent = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnOwnerEntityVisibleChangeEvent { static constexpr ::std::uintptr_t rva = 0xF167E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnOwnerEntityVisibleChangeEvent"; using Fn = Fn_m_OnOwnerEntityVisibleChangeEvent; };
    ::System::Void m_OnOwnerEntityVisibleChangeEvent(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONOWNERENTITYVISIBLECHANGEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONOWNERENTITYVISIBLECHANGEEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnGPChange = ::System::Void (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnGPChange { static constexpr ::std::uintptr_t rva = 0xF167FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGPChange"; using Fn = Fn_m_OnGPChange; };
    ::System::Void m_OnGPChange(::System::UInt32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONGPCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONGPCHANGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnNotifySwitchToJoyStick = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnNotifySwitchToJoyStick { static constexpr ::std::uintptr_t rva = 0xF1680E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnNotifySwitchToJoyStick"; using Fn = Fn_m_OnNotifySwitchToJoyStick; };
    ::System::Void m_OnNotifySwitchToJoyStick(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONNOTIFYSWITCHTOJOYSTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONNOTIFYSWITCHTOJOYSTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnControllerJoystickInput = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_OnControllerJoystickInput { static constexpr ::std::uintptr_t rva = 0xF1681F0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "OnControllerJoystickInput"; using Fn = Fn_OnControllerJoystickInput; };
    ::System::Void OnControllerJoystickInput(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONCONTROLLERJOYSTICKINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONCONTROLLERJOYSTICKINPUT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnControllerJoystickInput(::System::Single a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1, a2);
    }
    using Fn_OnControllerJoystickRelease = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnControllerJoystickRelease { static constexpr ::std::uintptr_t rva = 0xF168260u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OnControllerJoystickRelease"; using Fn = Fn_OnControllerJoystickRelease; };
    ::System::Void OnControllerJoystickRelease(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONCONTROLLERJOYSTICKRELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONCONTROLLERJOYSTICKRELEASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnControllerJoystickRelease() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_OnControllerPressMenuConfirm = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnControllerPressMenuConfirm { static constexpr ::std::uintptr_t rva = 0xF1682C0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "OnControllerPressMenuConfirm"; using Fn = Fn_OnControllerPressMenuConfirm; };
    ::System::Void OnControllerPressMenuConfirm(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONCONTROLLERPRESSMENUCONFIRM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONCONTROLLERPRESSMENUCONFIRM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnControllerPressMenuConfirm() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_OnControllerPressMenuCancel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnControllerPressMenuCancel { static constexpr ::std::uintptr_t rva = 0xF168300u; static constexpr int slot = 27; static constexpr ::std::string_view name = "OnControllerPressMenuCancel"; using Fn = Fn_OnControllerPressMenuCancel; };
    ::System::Void OnControllerPressMenuCancel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONCONTROLLERPRESSMENUCANCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONCONTROLLERPRESSMENUCANCEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnControllerPressMenuCancel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_OnControllerPressMenu = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnControllerPressMenu { static constexpr ::std::uintptr_t rva = 0xF168340u; static constexpr int slot = 30; static constexpr ::std::string_view name = "OnControllerPressMenu"; using Fn = Fn_OnControllerPressMenu; };
    ::System::Void OnControllerPressMenu(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONCONTROLLERPRESSMENU_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONCONTROLLERPRESSMENU_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnControllerPressMenu() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_OnHoverItem = ::System::Void (*)(void*, ::RPG::Client::Prop::InteractPuzzleItemBase*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnHoverItem { static constexpr ::std::uintptr_t rva = 0xF1630D0u; static constexpr int slot = 31; static constexpr ::std::string_view name = "OnHoverItem"; using Fn = Fn_OnHoverItem; };
    ::System::Void OnHoverItem(::RPG::Client::Prop::InteractPuzzleItemBase* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONHOVERITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::InteractPuzzleItemBase*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONHOVERITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnHoverItem(::RPG::Client::Prop::InteractPuzzleItemBase* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31, a1, a2);
    }
    using Fn_m_TransitItemToTop = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_m_TransitItemToTop { static constexpr ::std::uintptr_t rva = 0xF1685A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TransitItemToTop"; using Fn = Fn_m_TransitItemToTop; };
    ::System::Void m_TransitItemToTop(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_TRANSITITEMTOTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_TRANSITITEMTOTOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetMoveableItemOrder2Top = ::System::Void (*)(void*, ::RPG::Client::Prop::OraclePuzzleItem*, const ::MethodInfo*);
    struct Hook_m_SetMoveableItemOrder2Top { static constexpr ::std::uintptr_t rva = 0xF168750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetMoveableItemOrder2Top"; using Fn = Fn_m_SetMoveableItemOrder2Top; };
    ::System::Void m_SetMoveableItemOrder2Top(::RPG::Client::Prop::OraclePuzzleItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_SETMOVEABLEITEMORDER2TOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::OraclePuzzleItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_SETMOVEABLEITEMORDER2TOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshMoveItemsColliderOrder = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshMoveItemsColliderOrder { static constexpr ::std::uintptr_t rva = 0xF168890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshMoveItemsColliderOrder"; using Fn = Fn_m_RefreshMoveItemsColliderOrder; };
    ::System::Void m_RefreshMoveItemsColliderOrder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_REFRESHMOVEITEMSCOLLIDERORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_REFRESHMOVEITEMSCOLLIDERORDER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnSelectItem = ::System::Void (*)(void*, ::RPG::Client::Prop::InteractPuzzleItemBase*, const ::MethodInfo*);
    struct Hook_OnSelectItem { static constexpr ::std::uintptr_t rva = 0xF168AD0u; static constexpr int slot = 32; static constexpr ::std::string_view name = "OnSelectItem"; using Fn = Fn_OnSelectItem; };
    ::System::Void OnSelectItem(::RPG::Client::Prop::InteractPuzzleItemBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONSELECTITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::InteractPuzzleItemBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONSELECTITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSelectItem(::RPG::Client::Prop::InteractPuzzleItemBase* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32, a1);
    }
    using Fn_OnSelectItemUp = ::System::Void (*)(void*, ::RPG::Client::Prop::InteractPuzzleItemBase*, const ::MethodInfo*);
    struct Hook_OnSelectItemUp { static constexpr ::std::uintptr_t rva = 0xF163650u; static constexpr int slot = 33; static constexpr ::std::string_view name = "OnSelectItemUp"; using Fn = Fn_OnSelectItemUp; };
    ::System::Void OnSelectItemUp(::RPG::Client::Prop::InteractPuzzleItemBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONSELECTITEMUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::InteractPuzzleItemBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONSELECTITEMUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSelectItemUp(::RPG::Client::Prop::InteractPuzzleItemBase* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33, a1);
    }
    using Fn_OnClickEmpty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnClickEmpty { static constexpr ::std::uintptr_t rva = 0xF169280u; static constexpr int slot = 37; static constexpr ::std::string_view name = "OnClickEmpty"; using Fn = Fn_OnClickEmpty; };
    ::System::Void OnClickEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONCLICKEMPTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONCLICKEMPTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnClickEmpty() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_OnDraggingItemBegin = ::System::Void (*)(void*, ::RPG::Client::Prop::InteractPuzzleItemBase*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_OnDraggingItemBegin { static constexpr ::std::uintptr_t rva = 0xF163A90u; static constexpr int slot = 35; static constexpr ::std::string_view name = "OnDraggingItemBegin"; using Fn = Fn_OnDraggingItemBegin; };
    ::System::Void OnDraggingItemBegin(::RPG::Client::Prop::InteractPuzzleItemBase* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONDRAGGINGITEMBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::InteractPuzzleItemBase*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONDRAGGINGITEMBEGIN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDraggingItemBegin(::RPG::Client::Prop::InteractPuzzleItemBase* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35, a1, a2, a3);
    }
    using Fn_OnDraggingItemEnd = ::System::Void (*)(void*, ::RPG::Client::Prop::InteractPuzzleItemBase*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_OnDraggingItemEnd { static constexpr ::std::uintptr_t rva = 0xF163370u; static constexpr int slot = 36; static constexpr ::std::string_view name = "OnDraggingItemEnd"; using Fn = Fn_OnDraggingItemEnd; };
    ::System::Void OnDraggingItemEnd(::RPG::Client::Prop::InteractPuzzleItemBase* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONDRAGGINGITEMEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::InteractPuzzleItemBase*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONDRAGGINGITEMEND_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDraggingItemEnd(::RPG::Client::Prop::InteractPuzzleItemBase* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36, a1, a2, a3);
    }
    using Fn_m_OnCheckFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnCheckFinish { static constexpr ::std::uintptr_t rva = 0xF1699D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCheckFinish"; using Fn = Fn_m_OnCheckFinish; };
    ::System::Void m_OnCheckFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONCHECKFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONCHECKFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetClippedPosInBoard = ::UnityEngine::Vector3 (*)(void*, ::RPG::Client::Prop::OraclePuzzleItem*, const ::MethodInfo*);
    struct Hook_m_GetClippedPosInBoard { static constexpr ::std::uintptr_t rva = 0xF169B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetClippedPosInBoard"; using Fn = Fn_m_GetClippedPosInBoard; };
    ::UnityEngine::Vector3 m_GetClippedPosInBoard(::RPG::Client::Prop::OraclePuzzleItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_GETCLIPPEDPOSINBOARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::RPG::Client::Prop::OraclePuzzleItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_GETCLIPPEDPOSINBOARD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetClippedPosInBoardV2 = ::UnityEngine::Vector3 (*)(void*, ::RPG::Client::Prop::OraclePuzzleItem*, const ::MethodInfo*);
    struct Hook_m_GetClippedPosInBoardV2 { static constexpr ::std::uintptr_t rva = 0xF169410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetClippedPosInBoardV2"; using Fn = Fn_m_GetClippedPosInBoardV2; };
    ::UnityEngine::Vector3 m_GetClippedPosInBoardV2(::RPG::Client::Prop::OraclePuzzleItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_GETCLIPPEDPOSINBOARDV2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::RPG::Client::Prop::OraclePuzzleItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_GETCLIPPEDPOSINBOARDV2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDraggingItem = ::System::Void (*)(void*, ::RPG::Client::Prop::InteractPuzzleItemBase*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_OnDraggingItem { static constexpr ::std::uintptr_t rva = 0xF163BC0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "OnDraggingItem"; using Fn = Fn_OnDraggingItem; };
    ::System::Void OnDraggingItem(::RPG::Client::Prop::InteractPuzzleItemBase* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONDRAGGINGITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::InteractPuzzleItemBase*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONDRAGGINGITEM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDraggingItem(::RPG::Client::Prop::InteractPuzzleItemBase* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1, a2, a3);
    }
    using Fn_FinishPuzzle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FinishPuzzle { static constexpr ::std::uintptr_t rva = 0xF16A4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinishPuzzle"; using Fn = Fn_FinishPuzzle; };
    ::System::Void FinishPuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_FINISHPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_FINISHPUZZLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnFinishPuzzle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnFinishPuzzle { static constexpr ::std::uintptr_t rva = 0xF169AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFinishPuzzle"; using Fn = Fn_m_OnFinishPuzzle; };
    ::System::Void m_OnFinishPuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONFINISHPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONFINISHPUZZLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetFinishPerform = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetFinishPerform { static constexpr ::std::uintptr_t rva = 0xF16A4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetFinishPerform"; using Fn = Fn_m_SetFinishPerform; };
    ::System::Void m_SetFinishPerform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_SETFINISHPERFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_SETFINISHPERFORM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SwitchPuzzlePanel = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SwitchPuzzlePanel { static constexpr ::std::uintptr_t rva = 0xF16A8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchPuzzlePanel"; using Fn = Fn_SwitchPuzzlePanel; };
    ::System::Void SwitchPuzzlePanel(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_SWITCHPUZZLEPANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_SWITCHPUZZLEPANEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurrentPanelIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentPanelIndex { static constexpr ::std::uintptr_t rva = 0xF16AC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentPanelIndex"; using Fn = Fn_GetCurrentPanelIndex; };
    ::System::Int32 GetCurrentPanelIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_GETCURRENTPANELINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_GETCURRENTPANELINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPuzzlePanelsCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetPuzzlePanelsCount { static constexpr ::std::uintptr_t rva = 0xF16ACE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPuzzlePanelsCount"; using Fn = Fn_GetPuzzlePanelsCount; };
    ::System::Int32 GetPuzzlePanelsCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_GETPUZZLEPANELSCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_GETPUZZLEPANELSCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ExecuteCurrentPuzzleHelper = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ExecuteCurrentPuzzleHelper { static constexpr ::std::uintptr_t rva = 0xF16AD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExecuteCurrentPuzzleHelper"; using Fn = Fn_ExecuteCurrentPuzzleHelper; };
    ::System::Void ExecuteCurrentPuzzleHelper(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_EXECUTECURRENTPUZZLEHELPER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_EXECUTECURRENTPUZZLEHELPER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CancelCurrentPuzzleHelper = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CancelCurrentPuzzleHelper { static constexpr ::std::uintptr_t rva = 0xF16AE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelCurrentPuzzleHelper"; using Fn = Fn_CancelCurrentPuzzleHelper; };
    ::System::Void CancelCurrentPuzzleHelper(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_CANCELCURRENTPUZZLEHELPER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_CANCELCURRENTPUZZLEHELPER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTargetOnHover = ::System::Void (*)(void*, ::RPG::Client::Prop::OraclePuzzleItem*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetTargetOnHover { static constexpr ::std::uintptr_t rva = 0xF168380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTargetOnHover"; using Fn = Fn_SetTargetOnHover; };
    ::System::Void SetTargetOnHover(::RPG::Client::Prop::OraclePuzzleItem* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_SETTARGETONHOVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::OraclePuzzleItem*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_SETTARGETONHOVER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetTargetOnSelect = ::System::Void (*)(void*, ::RPG::Client::Prop::OraclePuzzleItem*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetTargetOnSelect { static constexpr ::std::uintptr_t rva = 0xF168CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTargetOnSelect"; using Fn = Fn_SetTargetOnSelect; };
    ::System::Void SetTargetOnSelect(::RPG::Client::Prop::OraclePuzzleItem* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_SETTARGETONSELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::OraclePuzzleItem*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_SETTARGETONSELECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearOutline = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearOutline { static constexpr ::std::uintptr_t rva = 0xF166290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearOutline"; using Fn = Fn_ClearOutline; };
    ::System::Void ClearOutline(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_CLEAROUTLINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_CLEAROUTLINE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnNotifyClickReset = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnNotifyClickReset { static constexpr ::std::uintptr_t rva = 0xF16AE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnNotifyClickReset"; using Fn = Fn_OnNotifyClickReset; };
    ::System::Void OnNotifyClickReset(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONNOTIFYCLICKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONNOTIFYCLICKRESET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnNotifyClickExit = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnNotifyClickExit { static constexpr ::std::uintptr_t rva = 0xF16B050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnNotifyClickExit"; using Fn = Fn_OnNotifyClickExit; };
    ::System::Void OnNotifyClickExit(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONNOTIFYCLICKEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONNOTIFYCLICKEXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBackBtnClick = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBackBtnClick { static constexpr ::std::uintptr_t rva = 0xF16B220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBackBtnClick"; using Fn = Fn_m_OnBackBtnClick; };
    ::System::Void m_OnBackBtnClick(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONBACKBTNCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ONBACKBTNCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ClearCurrentInteractState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearCurrentInteractState { static constexpr ::std::uintptr_t rva = 0xF168130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearCurrentInteractState"; using Fn = Fn_m_ClearCurrentInteractState; };
    ::System::Void m_ClearCurrentInteractState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_CLEARCURRENTINTERACTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_CLEARCURRENTINTERACTSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TriggerGroupEvent = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_TriggerGroupEvent { static constexpr ::std::uintptr_t rva = 0xF16B2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TriggerGroupEvent"; using Fn = Fn_m_TriggerGroupEvent; };
    ::System::Void m_TriggerGroupEvent(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_TRIGGERGROUPEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_TRIGGERGROUPEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetPropFloatValue = ::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_SetPropFloatValue { static constexpr ::std::uintptr_t rva = 0xF16AA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetPropFloatValue"; using Fn = Fn_m_SetPropFloatValue; };
    ::System::Void m_SetPropFloatValue(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_SETPROPFLOATVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_SETPROPFLOATVALUE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_StartPuzzlePanelTransition = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_StartPuzzlePanelTransition { static constexpr ::std::uintptr_t rva = 0xF16A990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartPuzzlePanelTransition"; using Fn = Fn_m_StartPuzzlePanelTransition; };
    ::System::Void m_StartPuzzlePanelTransition(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_STARTPUZZLEPANELTRANSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_STARTPUZZLEPANELTRANSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OraclePuzzleBeginDataReport = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OraclePuzzleBeginDataReport { static constexpr ::std::uintptr_t rva = 0xF165160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OraclePuzzleBeginDataReport"; using Fn = Fn_m_OraclePuzzleBeginDataReport; };
    ::System::Void m_OraclePuzzleBeginDataReport(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ORACLEPUZZLEBEGINDATAREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ORACLEPUZZLEBEGINDATAREPORT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OraclePuzzleEndDataReport = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OraclePuzzleEndDataReport { static constexpr ::std::uintptr_t rva = 0xF1666A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OraclePuzzleEndDataReport"; using Fn = Fn_m_OraclePuzzleEndDataReport; };
    ::System::Void m_OraclePuzzleEndDataReport(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ORACLEPUZZLEENDDATAREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ORACLEPUZZLEENDDATAREPORT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddIgnoreAttachedEraEntity = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddIgnoreAttachedEraEntity { static constexpr ::std::uintptr_t rva = 0xF1673D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddIgnoreAttachedEraEntity"; using Fn = Fn_m_AddIgnoreAttachedEraEntity; };
    ::System::Void m_AddIgnoreAttachedEraEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ADDIGNOREATTACHEDERAENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_ADDIGNOREATTACHEDERAENTITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemoveIgnoreAttachedEraEntity = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RemoveIgnoreAttachedEraEntity { static constexpr ::std::uintptr_t rva = 0xF166140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveIgnoreAttachedEraEntity"; using Fn = Fn_m_RemoveIgnoreAttachedEraEntity; };
    ::System::Void m_RemoveIgnoreAttachedEraEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_REMOVEIGNOREATTACHEDERAENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_REMOVEIGNOREATTACHEDERAENTITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetAttachedEraEntityVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetAttachedEraEntityVisible { static constexpr ::std::uintptr_t rva = 0xF167520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetAttachedEraEntityVisible"; using Fn = Fn_m_SetAttachedEraEntityVisible; };
    ::System::Void m_SetAttachedEraEntityVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_SETATTACHEDERAENTITYVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_SETATTACHEDERAENTITYVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsHelperAvailable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHelperAvailable { static constexpr ::std::uintptr_t rva = 0xF16B360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsHelperAvailable"; using Fn = Fn_get_IsHelperAvailable; };
    ::System::Boolean get_IsHelperAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_GET_ISHELPERAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_GET_ISHELPERAVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadOracleConfigIfNot = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_LoadOracleConfigIfNot { static constexpr ::std::uintptr_t rva = 0xF1669D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadOracleConfigIfNot"; using Fn = Fn_LoadOracleConfigIfNot; };
    static ::System::Void LoadOracleConfigIfNot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_LOADORACLECONFIGIFNOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_LOADORACLECONFIGIFNOT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetPerformCellSize = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_GetPerformCellSize { static constexpr ::std::uintptr_t rva = 0xF16A450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPerformCellSize"; using Fn = Fn_GetPerformCellSize; };
    static ::System::Single GetPerformCellSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_GETPERFORMCELLSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_GETPERFORMCELLSIZE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCellSize = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_GetCellSize { static constexpr ::std::uintptr_t rva = 0xF16B3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCellSize"; using Fn = Fn_GetCellSize; };
    static ::System::Single GetCellSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_GETCELLSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_GETCELLSIZE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetDynamicRadtio = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_GetDynamicRadtio { static constexpr ::std::uintptr_t rva = 0xF16B420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDynamicRadtio"; using Fn = Fn_GetDynamicRadtio; };
    static ::System::Single GetDynamicRadtio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_GETDYNAMICRADTIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_GETDYNAMICRADTIO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetBoardOrigin = ::UnityEngine::Vector2 (*)(const ::MethodInfo*);
    struct Hook_GetBoardOrigin { static constexpr ::std::uintptr_t rva = 0xF16B480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBoardOrigin"; using Fn = Fn_GetBoardOrigin; };
    static ::UnityEngine::Vector2 GetBoardOrigin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_GETBOARDORIGIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_GETBOARDORIGIN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LocalPos2GridPos = ::UnityEngine::Vector2Int (*)(::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_LocalPos2GridPos { static constexpr ::std::uintptr_t rva = 0xF169E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LocalPos2GridPos"; using Fn = Fn_LocalPos2GridPos; };
    static ::UnityEngine::Vector2Int LocalPos2GridPos(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_LOCALPOS2GRIDPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_LOCALPOS2GRIDPOS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GridPos2LocalPos = ::UnityEngine::Vector2 (*)(::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_GridPos2LocalPos { static constexpr ::std::uintptr_t rva = 0xF16A360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GridPos2LocalPos"; using Fn = Fn_GridPos2LocalPos; };
    static ::UnityEngine::Vector2 GridPos2LocalPos(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_GRIDPOS2LOCALPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_GRIDPOS2LOCALPOS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_RuntimeInit_b_u_22_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RuntimeInit_b_u_22_0 { static constexpr ::std::uintptr_t rva = 0xF16B790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RuntimeInit>b__22_0"; using Fn = Fn_m_RuntimeInit_b_u_22_0; };
    ::System::Void m_RuntimeInit_b_u_22_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_RUNTIMEINIT_B_22_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_RUNTIMEINIT_B_22_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_StartFadeinPerform_b_u_24_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_StartFadeinPerform_b_u_24_0 { static constexpr ::std::uintptr_t rva = 0xF16B7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_StartFadeinPerform>b__24_0"; using Fn = Fn_u_u_StartFadeinPerform_b_u_24_0; };
    ::System::Void u_u_StartFadeinPerform_b_u_24_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_STARTFADEINPERFORM_B_24_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_STARTFADEINPERFORM_B_24_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_StartFadeinPerform_b_u_24_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_StartFadeinPerform_b_u_24_1 { static constexpr ::std::uintptr_t rva = 0xF16B9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_StartFadeinPerform>b__24_1"; using Fn = Fn_u_u_StartFadeinPerform_b_u_24_1; };
    ::System::Void u_u_StartFadeinPerform_b_u_24_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_STARTFADEINPERFORM_B_24_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_STARTFADEINPERFORM_B_24_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_StartFadeoutPerform_b_u_26_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_StartFadeoutPerform_b_u_26_0 { static constexpr ::std::uintptr_t rva = 0xF16B9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_StartFadeoutPerform>b__26_0"; using Fn = Fn_u_u_StartFadeoutPerform_b_u_26_0; };
    ::System::Void u_u_StartFadeoutPerform_b_u_26_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_STARTFADEOUTPERFORM_B_26_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEBOARD_STARTFADEOUTPERFORM_B_26_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OraclePuzzleBoard) == 0x1A0, "OraclePuzzleBoard size mismatch");
static_assert(offsetof(OraclePuzzleBoard, m_IsInInteraction) == 0xB0, "OraclePuzzleBoard.m_IsInInteraction offset mismatch");
static_assert(offsetof(OraclePuzzleBoard, m_IsGameStart) == 0xB1, "OraclePuzzleBoard.m_IsGameStart offset mismatch");
static_assert(offsetof(OraclePuzzleBoard, m_IsReportStart) == 0xB2, "OraclePuzzleBoard.m_IsReportStart offset mismatch");
static_assert(offsetof(OraclePuzzleBoard, m_SerializeNumber) == 0xB4, "OraclePuzzleBoard.m_SerializeNumber offset mismatch");
static_assert(offsetof(OraclePuzzleBoard, m_ContinueTime) == 0xB8, "OraclePuzzleBoard.m_ContinueTime offset mismatch");
static_assert(offsetof(OraclePuzzleBoard, m_ResetCount) == 0xBC, "OraclePuzzleBoard.m_ResetCount offset mismatch");
static_assert(offsetof(OraclePuzzleBoard, m_HelperCount) == 0xC0, "OraclePuzzleBoard.m_HelperCount offset mismatch");
static_assert(offsetof(OraclePuzzleBoard, PuzzleRoot) == 0xC8, "OraclePuzzleBoard.PuzzleRoot offset mismatch");
static_assert(offsetof(OraclePuzzleBoard, PreviewScale) == 0xD0, "OraclePuzzleBoard.PreviewScale offset mismatch");
static_assert(offsetof(OraclePuzzleBoard, BoardScale) == 0xD4, "OraclePuzzleBoard.BoardScale offset mismatch");
static_assert(offsetof(OraclePuzzleBoard, ItemPrefab) == 0xD8, "OraclePuzzleBoard.ItemPrefab offset mismatch");
static_assert(offsetof(OraclePuzzleBoard, ValidRegionCenter) == 0xE0, "OraclePuzzleBoard.ValidRegionCenter offset mismatch");
static_assert(offsetof(OraclePuzzleBoard, PreviewValidRegionRadius) == 0xE8, "OraclePuzzleBoard.PreviewValidRegionRadius offset mismatch");
static_assert(offsetof(OraclePuzzleBoard, ValidRegionRadius) == 0xEC, "OraclePuzzleBoard.ValidRegionRadius offset mismatch");
static_assert(offsetof(OraclePuzzleBoard, OraclePanels) == 0xF0, "OraclePuzzleBoard.OraclePanels offset mismatch");
static_assert(offsetof(OraclePuzzleBoard, FadeDuration) == 0xF8, "OraclePuzzleBoard.FadeDuration offset mismatch");
static_assert(offsetof(OraclePuzzleBoard, IsHelperSelectMode) == 0xFC, "OraclePuzzleBoard.IsHelperSelectMode offset mismatch");
static_assert(offsetof(OraclePuzzleBoard, m_GroupID) == 0x100, "OraclePuzzleBoard.m_GroupID offset mismatch");
static_assert(offsetof(OraclePuzzleBoard, m_InstacneID) == 0x104, "OraclePuzzleBoard.m_InstacneID offset mismatch");
static_assert(offsetof(OraclePuzzleBoard, m_OwnerRef) == 0x108, "OraclePuzzleBoard.m_OwnerRef offset mismatch");
static_assert(offsetof(OraclePuzzleBoard, m_PropCompt) == 0x110, "OraclePuzzleBoard.m_PropCompt offset mismatch");
static_assert(offsetof(OraclePuzzleBoard, m_GroupEntityRef) == 0x118, "OraclePuzzleBoard.m_GroupEntityRef offset mismatch");
static_assert(offsetof(OraclePuzzleBoard, m_MapGroupDef) == 0x120, "OraclePuzzleBoard.m_MapGroupDef offset mismatch");
static_assert(offsetof(OraclePuzzleBoard, m_EventManagerRef) == 0x128, "OraclePuzzleBoard.m_EventManagerRef offset mismatch");
static_assert(offsetof(OraclePuzzleBoard, m_MonoEffectManagerRef) == 0x130, "OraclePuzzleBoard.m_MonoEffectManagerRef offset mismatch");
static_assert(offsetof(OraclePuzzleBoard, m_CurActivePanel) == 0x138, "OraclePuzzleBoard.m_CurActivePanel offset mismatch");
static_assert(offsetof(OraclePuzzleBoard, m_CurPanelIndex) == 0x140, "OraclePuzzleBoard.m_CurPanelIndex offset mismatch");
static_assert(offsetof(OraclePuzzleBoard, m_CurHoverItem) == 0x148, "OraclePuzzleBoard.m_CurHoverItem offset mismatch");
static_assert(offsetof(OraclePuzzleBoard, m_CurDragItem) == 0x150, "OraclePuzzleBoard.m_CurDragItem offset mismatch");
static_assert(offsetof(OraclePuzzleBoard, m_CurSelectItem) == 0x158, "OraclePuzzleBoard.m_CurSelectItem offset mismatch");
static_assert(offsetof(OraclePuzzleBoard, m_ItemOutlinePrefab) == 0x160, "OraclePuzzleBoard.m_ItemOutlinePrefab offset mismatch");
static_assert(offsetof(OraclePuzzleBoard, m_OutlinePlugin) == 0x168, "OraclePuzzleBoard.m_OutlinePlugin offset mismatch");
static_assert(offsetof(OraclePuzzleBoard, m_OutlineAnimator) == 0x170, "OraclePuzzleBoard.m_OutlineAnimator offset mismatch");
static_assert(offsetof(OraclePuzzleBoard, m_TransmitFade) == 0x178, "OraclePuzzleBoard.m_TransmitFade offset mismatch");
static_assert(offsetof(OraclePuzzleBoard, m_BoardRootHintPic) == 0x180, "OraclePuzzleBoard.m_BoardRootHintPic offset mismatch");
static_assert(offsetof(OraclePuzzleBoard, m_IsPuzzleUnlock) == 0x188, "OraclePuzzleBoard.m_IsPuzzleUnlock offset mismatch");
static_assert(offsetof(OraclePuzzleBoard, m_HintInitColor) == 0x18C, "OraclePuzzleBoard.m_HintInitColor offset mismatch");
static_assert(offsetof(OraclePuzzleBoard, m_IsGameFinish) == 0x19C, "OraclePuzzleBoard.m_IsGameFinish offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
