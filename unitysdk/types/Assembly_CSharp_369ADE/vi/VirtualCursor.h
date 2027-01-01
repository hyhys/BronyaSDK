#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/vi/VirtualCursorStatus.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ra/RaycastResult.h"

#define RPG_CLIENT_VIRTUALCURSOR_CTOR_OFFSET UNITYSDK_OFFSET(0xF90B610)
#define RPG_CLIENT_VIRTUALCURSOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xF906760)
#define RPG_CLIENT_VIRTUALCURSOR_SET_CURRENT_OFFSET UNITYSDK_OFFSET(0xF906770)
#define RPG_CLIENT_VIRTUALCURSOR_GET_POSITION_OFFSET UNITYSDK_OFFSET(0xF906780)
#define RPG_CLIENT_VIRTUALCURSOR_SET_POSITION_OFFSET UNITYSDK_OFFSET(0xF906790)
#define RPG_CLIENT_VIRTUALCURSOR_GET_ONMOVE_OFFSET UNITYSDK_OFFSET(0xF906AF0)
#define RPG_CLIENT_VIRTUALCURSOR_GET_ONSTOP_OFFSET UNITYSDK_OFFSET(0xF906B00)
#define RPG_CLIENT_VIRTUALCURSOR_ADD_ONACTIVECHANGED_OFFSET UNITYSDK_OFFSET(0xF906B10)
#define RPG_CLIENT_VIRTUALCURSOR_REMOVE_ONACTIVECHANGED_OFFSET UNITYSDK_OFFSET(0xF906B70)
#define RPG_CLIENT_VIRTUALCURSOR_ADD_ONVISIBLECHANGED_OFFSET UNITYSDK_OFFSET(0xF906BD0)
#define RPG_CLIENT_VIRTUALCURSOR_REMOVE_ONVISIBLECHANGED_OFFSET UNITYSDK_OFFSET(0xF906C30)
#define RPG_CLIENT_VIRTUALCURSOR_ADDMOVELISTENER_OFFSET UNITYSDK_OFFSET(0xF906C90)
#define RPG_CLIENT_VIRTUALCURSOR_REMOVEMOVELISTENER_OFFSET UNITYSDK_OFFSET(0xF906CF0)
#define RPG_CLIENT_VIRTUALCURSOR_ADDSTOPLISTENER_OFFSET UNITYSDK_OFFSET(0xF906D50)
#define RPG_CLIENT_VIRTUALCURSOR_REMOVESTOPLISTENER_OFFSET UNITYSDK_OFFSET(0xF906DB0)
#define RPG_CLIENT_VIRTUALCURSOR_INIT_OFFSET UNITYSDK_OFFSET(0xF906E10)
#define RPG_CLIENT_VIRTUALCURSOR_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF9075D0)
#define RPG_CLIENT_VIRTUALCURSOR_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xF907890)
#define RPG_CLIENT_VIRTUALCURSOR_ACTIVE_OFFSET UNITYSDK_OFFSET(0xF907B00)
#define RPG_CLIENT_VIRTUALCURSOR_DEACTIVE_OFFSET UNITYSDK_OFFSET(0xF9077A0)
#define RPG_CLIENT_VIRTUALCURSOR_SETBOUNDSCLAMPER_OFFSET UNITYSDK_OFFSET(0xF907D60)
#define RPG_CLIENT_VIRTUALCURSOR_SETSTATUS_OFFSET UNITYSDK_OFFSET(0xF907DD0)
#define RPG_CLIENT_VIRTUALCURSOR_SHOW_OFFSET UNITYSDK_OFFSET(0xF908130)
#define RPG_CLIENT_VIRTUALCURSOR_HIDE_OFFSET UNITYSDK_OFFSET(0xF9070A0)
#define RPG_CLIENT_VIRTUALCURSOR_MOVE_OFFSET UNITYSDK_OFFSET(0xF9082F0)
#define RPG_CLIENT_VIRTUALCURSOR_SNAPTO_OFFSET UNITYSDK_OFFSET(0xF9084C0)
#define RPG_CLIENT_VIRTUALCURSOR_ISHOVERUI_OFFSET UNITYSDK_OFFSET(0xF9085C0)
#define RPG_CLIENT_VIRTUALCURSOR_ISHOVEROVER_OFFSET UNITYSDK_OFFSET(0xF9088E0)
#define RPG_CLIENT_VIRTUALCURSOR_SETRAYCASTFILTER_OFFSET UNITYSDK_OFFSET(0xF908C00)
#define RPG_CLIENT_VIRTUALCURSOR_OVERRIDESIMULATETOUCHACTION_OFFSET UNITYSDK_OFFSET(0xF908C50)
#define RPG_CLIENT_VIRTUALCURSOR_STOP_OFFSET UNITYSDK_OFFSET(0xF908CA0)
#define RPG_CLIENT_VIRTUALCURSOR_SETIDLE_OFFSET UNITYSDK_OFFSET(0xF907380)
#define RPG_CLIENT_VIRTUALCURSOR_SETMOVE_OFFSET UNITYSDK_OFFSET(0xF908D50)
#define RPG_CLIENT_VIRTUALCURSOR_SETDAMPING_OFFSET UNITYSDK_OFFSET(0xF908DB0)
#define RPG_CLIENT_VIRTUALCURSOR_SETSNAP_OFFSET UNITYSDK_OFFSET(0xF908560)
#define RPG_CLIENT_VIRTUALCURSOR_TRYGETAXISVALUE_OFFSET UNITYSDK_OFFSET(0xF908E10)
#define RPG_CLIENT_VIRTUALCURSOR_UPDATE_OFFSET UNITYSDK_OFFSET(0xF909220)
#define RPG_CLIENT_VIRTUALCURSOR_PROCESSPOINTEREVENT_OFFSET UNITYSDK_OFFSET(0xF909630)
#define RPG_CLIENT_VIRTUALCURSOR_ISACTIONRECEIVERHOVERED_OFFSET UNITYSDK_OFFSET(0xF909E20)
#define RPG_CLIENT_VIRTUALCURSOR_NOTIFYACTIONRECEIVERCHANGED_OFFSET UNITYSDK_OFFSET(0xF90A0B0)
#define RPG_CLIENT_VIRTUALCURSOR_RPG_UINAVIGATION_IUINAVIGATIONACTIONPROVIDER_COLLECTACTIONHINTS_OFFSET UNITYSDK_OFFSET(0xF90A220)
#define RPG_CLIENT_VIRTUALCURSOR_COMPUTEENGAGED_OFFSET UNITYSDK_OFFSET(0xF90A480)
#define RPG_CLIENT_VIRTUALCURSOR_REFRESHENGAGED_OFFSET UNITYSDK_OFFSET(0xF907AA0)
#define RPG_CLIENT_VIRTUALCURSOR_SETHOVEREDGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0xF9076C0)
#define RPG_CLIENT_VIRTUALCURSOR_COLLECTHOVEREDRECEIVERS_OFFSET UNITYSDK_OFFSET(0xF90A540)
#define RPG_CLIENT_VIRTUALCURSOR_ONHOVEREDRECEIVERSCHANGED_OFFSET UNITYSDK_OFFSET(0xF90A180)
#define RPG_CLIENT_VIRTUALCURSOR_REGISTERACTIONPROVIDER_OFFSET UNITYSDK_OFFSET(0xF9073E0)
#define RPG_CLIENT_VIRTUALCURSOR_UNREGISTERACTIONPROVIDER_OFFSET UNITYSDK_OFFSET(0xF907730)
#define RPG_CLIENT_VIRTUALCURSOR_CANBEGINPRESS_OFFSET UNITYSDK_OFFSET(0xF909B80)
#define RPG_CLIENT_VIRTUALCURSOR_ISSIMULATETOUCHACTIONPRESSED_OFFSET UNITYSDK_OFFSET(0xF908230)
#define RPG_CLIENT_VIRTUALCURSOR_TRYRELEASEPRESS_OFFSET UNITYSDK_OFFSET(0xF909320)
#define RPG_CLIENT_VIRTUALCURSOR_CANCELPRESS_OFFSET UNITYSDK_OFFSET(0xF907920)
#define RPG_CLIENT_VIRTUALCURSOR_UPDATEPOINTEREVENT_OFFSET UNITYSDK_OFFSET(0xF909A50)
#define RPG_CLIENT_VIRTUALCURSOR_DESELECTIFSELECTIONCHANGED_OFFSET UNITYSDK_OFFSET(0xF909C30)
#define RPG_CLIENT_VIRTUALCURSOR_FINDFIRSTRAYCAST_OFFSET UNITYSDK_OFFSET(0xF90A870)
#define RPG_CLIENT_VIRTUALCURSOR_ISCONTAINSTARGETRAYCAST_OFFSET UNITYSDK_OFFSET(0xF908A00)
#define RPG_CLIENT_VIRTUALCURSOR_ISUNDERVIRTUALCURSOR_OFFSET UNITYSDK_OFFSET(0xF9087F0)
#define RPG_CLIENT_VIRTUALCURSOR_ISRAYCASTVALID_OFFSET UNITYSDK_OFFSET(0xF90AB20)
#define RPG_CLIENT_VIRTUALCURSOR_CLAMPPOS_OFFSET UNITYSDK_OFFSET(0xF9067F0)
#define RPG_CLIENT_VIRTUALCURSOR_CAMERA_OFFSET UNITYSDK_OFFSET(0xF908870)
#define RPG_CLIENT_VIRTUALCURSOR_MOVECURSORPOS_OFFSET UNITYSDK_OFFSET(0xF908400)
#define RPG_CLIENT_VIRTUALCURSOR_SETUPICONPOS_OFFSET UNITYSDK_OFFSET(0xF906930)
#define RPG_CLIENT_VIRTUALCURSOR_INITCOMPONENT_OFFSET UNITYSDK_OFFSET(0xF907250)
#define RPG_CLIENT_VIRTUALCURSOR_GETANIMNAME_OFFSET UNITYSDK_OFFSET(0xF907FB0)
#define RPG_CLIENT_VIRTUALCURSOR_PLAYANIM_OFFSET UNITYSDK_OFFSET(0xF908050)
#define RPG_CLIENT_VIRTUALCURSOR_SETUPICONVISIBLE_OFFSET UNITYSDK_OFFSET(0xF9080C0)
#define RPG_CLIENT_VIRTUALCURSOR_SPEEDFACTOROFSTATUS_OFFSET UNITYSDK_OFFSET(0xF90AD90)
#define RPG_CLIENT_VIRTUALCURSOR_MAXSPEEDOFSTATUS_OFFSET UNITYSDK_OFFSET(0xF90AE00)
#define RPG_CLIENT_VIRTUALCURSOR_REFRESHINPUTPROCESSOR_OFFSET UNITYSDK_OFFSET(0xF907CF0)
#define RPG_CLIENT_VIRTUALCURSOR_SETINPUTPROCESSORREGISTERED_OFFSET UNITYSDK_OFFSET(0xF90AE70)
#define RPG_CLIENT_VIRTUALCURSOR_RPG_CLIENT_IUIDRAGINPUT_GETPOSITION_OFFSET UNITYSDK_OFFSET(0xF90AFB0)
#define RPG_CLIENT_VIRTUALCURSOR_INCONTROL_INCONTROLINPUTMODULE_IINPUTPROCESSOR_PROCESS_OFFSET UNITYSDK_OFFSET(0xF90B000)
#define RPG_CLIENT_VIRTUALCURSOR_RPG_CLIENT_IVIRTUALCURSORSIMULATETOUCHACTION_ONPOINTERPRESS_OFFSET UNITYSDK_OFFSET(0xF90B060)
#define RPG_CLIENT_VIRTUALCURSOR_RPG_CLIENT_IVIRTUALCURSORSIMULATETOUCHACTION_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0xF90B350)
#define RPG_CLIENT_VIRTUALCURSOR_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xF90B5D0)
#define RPG_CLIENT_VIRTUALCURSOR_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xF90B5E0)
#define RPG_CLIENT_VIRTUALCURSOR_GET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0xF90B600)

namespace RPG::Client {
namespace offsets {
struct VirtualCursor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76582u;
    static constexpr ::std::size_t kSize = 0x150u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SpeedFactor = 0x18u;
    static constexpr ::std::size_t kField_MaxSpped = 0x1Cu;
    static constexpr ::std::size_t kField_HighlightSpeedFactor = 0x20u;
    static constexpr ::std::size_t kField_HighlightMaxSpeed = 0x24u;
    static constexpr ::std::size_t kField_SelectedSpeedFactor = 0x28u;
    static constexpr ::std::size_t kField_SelectedMaxSpeed = 0x2Cu;
    static constexpr ::std::size_t kField_SnapTime = 0x30u;
    static constexpr ::std::size_t kField_Damping = 0x34u;
    static constexpr ::std::size_t kField_DampingRatio = 0x38u;
    static constexpr ::std::size_t kField_HideWhenSelected = 0x3Cu;
    static constexpr ::std::size_t kField_IsManualControl = 0x3Du;
    static constexpr ::std::size_t kField_SimulateTouch = 0x3Eu;
    static constexpr ::std::size_t kField_SimulateTouchActionName = 0x40u;
    static constexpr ::std::size_t kField_SimulateClickOnRelease = 0x48u;
    static constexpr ::std::size_t kField_m_HintNavigationZone = 0x50u;
    static constexpr ::std::size_t kField_m_OnMove_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_OnStop_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_OnActiveChanged = 0x68u;
    static constexpr ::std::size_t kField_OnVisibleChanged = 0x70u;
    static constexpr ::std::size_t kField_m_UpAction = 0x78u;
    static constexpr ::std::size_t kField_m_DownAction = 0x80u;
    static constexpr ::std::size_t kField_m_LeftAction = 0x88u;
    static constexpr ::std::size_t kField_m_RightAction = 0x90u;
    static constexpr ::std::size_t kField_m_Animation = 0x98u;
    static constexpr ::std::size_t kField_m_ContainerRect = 0xA0u;
    static constexpr ::std::size_t kField_m_IconTransform = 0xA8u;
    static constexpr ::std::size_t kField_m_AnimationMap = 0xB0u;
    static constexpr ::std::size_t kField_m_SimulateTouchAction = 0xB8u;
    static constexpr ::std::size_t kField_m_IsPressing = 0xC0u;
    static constexpr ::std::size_t kField_m_WaitForPressRelease = 0xC1u;
    static constexpr ::std::size_t kField_m_IsInputProcessorRegistered = 0xC2u;
    static constexpr ::std::size_t kField_m_Visible = 0xC3u;
    static constexpr ::std::size_t kField_m_CursorPos = 0xC4u;
    static constexpr ::std::size_t kField_m_Status = 0xCCu;
    static constexpr ::std::size_t kField_m_FocusStateProvider = 0xD0u;
    static constexpr ::std::size_t kField_m_StateMachine = 0xD8u;
    static constexpr ::std::size_t kField_m_IdleState = 0xE0u;
    static constexpr ::std::size_t kField_m_MoveState = 0xE8u;
    static constexpr ::std::size_t kField_m_DampingState = 0xF0u;
    static constexpr ::std::size_t kField_m_SnapState = 0xF8u;
    static constexpr ::std::size_t kField_m_MoveSpeed = 0x100u;
    static constexpr ::std::size_t kField_m_SnapPosition = 0x108u;
    static constexpr ::std::size_t kField_m_BoundClamper = 0x110u;
    static constexpr ::std::size_t kField_m_RaycastResults = 0x118u;
    static constexpr ::std::size_t kField_m_PointerEventData = 0x120u;
    static constexpr ::std::size_t kField_m_RaycastFilter = 0x128u;
    static constexpr ::std::size_t kField_m_HoveredGameObject = 0x130u;
    static constexpr ::std::size_t kField_m_IsEngaged = 0x138u;
    static constexpr ::std::size_t kField_m_ActionProviderZone = 0x140u;
    static constexpr ::std::size_t kField_m_HoveredReceivers = 0x148u;
    static constexpr ::std::uint32_t kStatic_m_Current_k_u_BackingField = 0xE2D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF90B610u;
    static constexpr ::std::uintptr_t kRva_get_Current = 0xF906760u;
    static constexpr ::std::uintptr_t kRva_set_Current = 0xF906770u;
    static constexpr ::std::uintptr_t kRva_get_Position = 0xF906780u;
    static constexpr int kSlot_get_Position = 4;
    static constexpr ::std::uintptr_t kRva_set_Position = 0xF906790u;
    static constexpr int kSlot_set_Position = 5;
    static constexpr ::std::uintptr_t kRva_get_OnMove = 0xF906AF0u;
    static constexpr int kSlot_get_OnMove = 6;
    static constexpr ::std::uintptr_t kRva_get_OnStop = 0xF906B00u;
    static constexpr ::std::uintptr_t kRva_add_OnActiveChanged = 0xF906B10u;
    static constexpr ::std::uintptr_t kRva_remove_OnActiveChanged = 0xF906B70u;
    static constexpr ::std::uintptr_t kRva_add_OnVisibleChanged = 0xF906BD0u;
    static constexpr ::std::uintptr_t kRva_remove_OnVisibleChanged = 0xF906C30u;
    static constexpr ::std::uintptr_t kRva_AddMoveListener = 0xF906C90u;
    static constexpr ::std::uintptr_t kRva_RemoveMoveListener = 0xF906CF0u;
    static constexpr ::std::uintptr_t kRva_AddStopListener = 0xF906D50u;
    static constexpr ::std::uintptr_t kRva_RemoveStopListener = 0xF906DB0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF906E10u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF9075D0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xF907890u;
    static constexpr ::std::uintptr_t kRva_Active = 0xF907B00u;
    static constexpr ::std::uintptr_t kRva_Deactive = 0xF9077A0u;
    static constexpr ::std::uintptr_t kRva_SetBoundsClamper = 0xF907D60u;
    static constexpr int kSlot_SetBoundsClamper = 7;
    static constexpr ::std::uintptr_t kRva_SetStatus = 0xF907DD0u;
    static constexpr int kSlot_SetStatus = 8;
    static constexpr ::std::uintptr_t kRva_Show = 0xF908130u;
    static constexpr int kSlot_Show = 9;
    static constexpr ::std::uintptr_t kRva_Hide = 0xF9070A0u;
    static constexpr int kSlot_Hide = 10;
    static constexpr ::std::uintptr_t kRva_Move = 0xF9082F0u;
    static constexpr ::std::uintptr_t kRva_SnapTo = 0xF9084C0u;
    static constexpr ::std::uintptr_t kRva_IsHoverUI = 0xF9085C0u;
    static constexpr ::std::uintptr_t kRva_IsHoverOver = 0xF9088E0u;
    static constexpr ::std::uintptr_t kRva_SetRaycastFilter = 0xF908C00u;
    static constexpr ::std::uintptr_t kRva_OverrideSimulateTouchAction = 0xF908C50u;
    static constexpr ::std::uintptr_t kRva_m_Stop = 0xF908CA0u;
    static constexpr ::std::uintptr_t kRva_m_SetIdle = 0xF907380u;
    static constexpr ::std::uintptr_t kRva_m_SetMove = 0xF908D50u;
    static constexpr ::std::uintptr_t kRva_m_SetDamping = 0xF908DB0u;
    static constexpr ::std::uintptr_t kRva_m_SetSnap = 0xF908560u;
    static constexpr ::std::uintptr_t kRva_m_TryGetAxisValue = 0xF908E10u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF909220u;
    static constexpr ::std::uintptr_t kRva_m_ProcessPointerEvent = 0xF909630u;
    static constexpr ::std::uintptr_t kRva_IsActionReceiverHovered = 0xF909E20u;
    static constexpr ::std::uintptr_t kRva_NotifyActionReceiverChanged = 0xF90A0B0u;
    static constexpr ::std::uintptr_t kRva_RPG_UINavigation_IUINavigationActionProvider_CollectActionHints = 0xF90A220u;
    static constexpr int kSlot_RPG_UINavigation_IUINavigationActionProvider_CollectActionHints = 15;
    static constexpr ::std::uintptr_t kRva_m_ComputeEngaged = 0xF90A480u;
    static constexpr ::std::uintptr_t kRva_m_RefreshEngaged = 0xF907AA0u;
    static constexpr ::std::uintptr_t kRva_m_SetHoveredGameObject = 0xF9076C0u;
    static constexpr ::std::uintptr_t kRva_m_CollectHoveredReceivers = 0xF90A540u;
    static constexpr ::std::uintptr_t kRva_m_OnHoveredReceiversChanged = 0xF90A180u;
    static constexpr ::std::uintptr_t kRva_m_RegisterActionProvider = 0xF9073E0u;
    static constexpr ::std::uintptr_t kRva_m_UnregisterActionProvider = 0xF907730u;
    static constexpr ::std::uintptr_t kRva_m_CanBeginPress = 0xF909B80u;
    static constexpr ::std::uintptr_t kRva_m_IsSimulateTouchActionPressed = 0xF908230u;
    static constexpr ::std::uintptr_t kRva_m_TryReleasePress = 0xF909320u;
    static constexpr ::std::uintptr_t kRva_m_CancelPress = 0xF907920u;
    static constexpr ::std::uintptr_t kRva_m_UpdatePointerEvent = 0xF909A50u;
    static constexpr ::std::uintptr_t kRva_m_DeselectIfSelectionChanged = 0xF909C30u;
    static constexpr ::std::uintptr_t kRva_m_FindFirstRaycast = 0xF90A870u;
    static constexpr ::std::uintptr_t kRva_m_IsContainsTargetRaycast = 0xF908A00u;
    static constexpr ::std::uintptr_t kRva_m_IsUnderVirtualCursor = 0xF9087F0u;
    static constexpr ::std::uintptr_t kRva_m_IsRaycastValid = 0xF90AB20u;
    static constexpr ::std::uintptr_t kRva_m_ClampPos = 0xF9067F0u;
    static constexpr ::std::uintptr_t kRva_m_Camera = 0xF908870u;
    static constexpr ::std::uintptr_t kRva_m_MoveCursorPos = 0xF908400u;
    static constexpr ::std::uintptr_t kRva_m_SetupIconPos = 0xF906930u;
    static constexpr ::std::uintptr_t kRva_m_InitComponent = 0xF907250u;
    static constexpr ::std::uintptr_t kRva_m_GetAnimName = 0xF907FB0u;
    static constexpr ::std::uintptr_t kRva_m_PlayAnim = 0xF908050u;
    static constexpr ::std::uintptr_t kRva_m_SetupIconVisible = 0xF9080C0u;
    static constexpr ::std::uintptr_t kRva_m_SpeedFactorOfStatus = 0xF90AD90u;
    static constexpr ::std::uintptr_t kRva_m_MaxSpeedOfStatus = 0xF90AE00u;
    static constexpr ::std::uintptr_t kRva_m_RefreshInputProcessor = 0xF907CF0u;
    static constexpr ::std::uintptr_t kRva_m_SetInputProcessorRegistered = 0xF90AE70u;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IUIDragInput_GetPosition = 0xF90AFB0u;
    static constexpr int kSlot_RPG_Client_IUIDragInput_GetPosition = 11;
    static constexpr ::std::uintptr_t kRva_InControl_InControlInputModule_IInputProcessor_Process = 0xF90B000u;
    static constexpr int kSlot_InControl_InControlInputModule_IInputProcessor_Process = 12;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IVirtualCursorSimulateTouchAction_OnPointerPress = 0xF90B060u;
    static constexpr int kSlot_RPG_Client_IVirtualCursorSimulateTouchAction_OnPointerPress = 13;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IVirtualCursorSimulateTouchAction_OnPointerUp = 0xF90B350u;
    static constexpr int kSlot_RPG_Client_IVirtualCursorSimulateTouchAction_OnPointerUp = 14;
    static constexpr ::std::uintptr_t kRva_get_Status = 0xF90B5D0u;
    static constexpr ::std::uintptr_t kRva_get_IsActive = 0xF90B5E0u;
    static constexpr ::std::uintptr_t kRva_get_IsVisible = 0xF90B600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VirtualCursor_TypeDefinitionIndex = 76582u;
#pragma pack(push, 1)
class VirtualCursor : public ::UnityEngine::MonoBehaviour {
public:
    using MoveEvent = ::RPG::Client::VirtualCursor__MoveEvent;
    using VirtualCursorIdleState = ::RPG::Client::VirtualCursor__VirtualCursorIdleState;
    using VirtualCursorMoveState = ::RPG::Client::VirtualCursor__VirtualCursorMoveState;
    using VirtualCursorDampingState = ::RPG::Client::VirtualCursor__VirtualCursorDampingState;
    using VirtualCursorSnapState = ::RPG::Client::VirtualCursor__VirtualCursorSnapState;
    ::System::Single SpeedFactor; // 0x18
    ::System::Single MaxSpped; // 0x1C
    ::System::Single HighlightSpeedFactor; // 0x20
    ::System::Single HighlightMaxSpeed; // 0x24
    ::System::Single SelectedSpeedFactor; // 0x28
    ::System::Single SelectedMaxSpeed; // 0x2C
    ::System::Single SnapTime; // 0x30
    ::System::Boolean Damping; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::System::Single DampingRatio; // 0x38
    ::System::Boolean HideWhenSelected; // 0x3C
    ::System::Boolean IsManualControl; // 0x3D
    ::System::Boolean SimulateTouch; // 0x3E
    ::std::uint8_t _pad_0x3F[0x1];
    ::System::String* SimulateTouchActionName; // 0x40
    ::System::Boolean SimulateClickOnRelease; // 0x48
    ::std::uint8_t _pad_0x49[0x7];
    ::RPG::UINavigation::UINavigationZone* m_HintNavigationZone; // 0x50
    ::Il2CppObject* m_OnMove_k_u_BackingField; // 0x58
    ::UnityEngine::Events::UnityEvent* m_OnStop_k_u_BackingField; // 0x60
    ::Il2CppObject* OnActiveChanged; // 0x68
    ::Il2CppObject* OnVisibleChanged; // 0x70
    ::InControl::PlayerAction* m_UpAction; // 0x78
    ::InControl::PlayerAction* m_DownAction; // 0x80
    ::InControl::PlayerAction* m_LeftAction; // 0x88
    ::InControl::PlayerAction* m_RightAction; // 0x90
    ::UnityEngine::Animation* m_Animation; // 0x98
    ::UnityEngine::RectTransform* m_ContainerRect; // 0xA0
    ::UnityEngine::Transform* m_IconTransform; // 0xA8
    ::Il2CppDictionary<::System::Int32, ::System::String*>* m_AnimationMap; // 0xB0
    ::NAKLCMNGCEC* m_SimulateTouchAction; // 0xB8
    ::System::Boolean m_IsPressing; // 0xC0
    ::System::Boolean m_WaitForPressRelease; // 0xC1
    ::System::Boolean m_IsInputProcessorRegistered; // 0xC2
    ::System::Boolean m_Visible; // 0xC3
    ::UnityEngine::Vector2 m_CursorPos; // 0xC4
    ::RPG::Client::VirtualCursorStatus m_Status; // 0xCC
    ::COGGNIJNHEF* m_FocusStateProvider; // 0xD0
    ::Il2CppObject* m_StateMachine; // 0xD8
    ::Il2CppObject* m_IdleState; // 0xE0
    ::Il2CppObject* m_MoveState; // 0xE8
    ::Il2CppObject* m_DampingState; // 0xF0
    ::Il2CppObject* m_SnapState; // 0xF8
    ::UnityEngine::Vector2 m_MoveSpeed; // 0x100
    ::UnityEngine::Vector2 m_SnapPosition; // 0x108
    ::JPJKCHGBOGB* m_BoundClamper; // 0x110
    ::Il2CppList<::UnityEngine::EventSystems::RaycastResult>* m_RaycastResults; // 0x118
    ::UnityEngine::EventSystems::PointerEventData* m_PointerEventData; // 0x120
    ::JGOJGDIFJJJ* m_RaycastFilter; // 0x128
    ::UnityEngine::GameObject* m_HoveredGameObject; // 0x130
    ::System::Boolean m_IsEngaged; // 0x138
    ::std::uint8_t _pad_0x139[0x7];
    ::RPG::UINavigation::UINavigationZone* m_ActionProviderZone; // 0x140
    ::Il2CppList<::RPG::Client::VirtualCursorActionReceiver*>* m_HoveredReceivers; // 0x148
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::IVirtualCursor** StaticGet_m_Current_k_u_BackingField() noexcept {
        return reinterpret_cast<::RPG::Client::IVirtualCursor**>(::Il2CppClass::GetStaticFieldFromIndex(VirtualCursor_TypeDefinitionIndex, 0xE2D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF90B610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Current = ::RPG::Client::IVirtualCursor* (*)(const ::MethodInfo*);
    struct Hook_get_Current { static constexpr ::std::uintptr_t rva = 0xF906760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Current"; using Fn = Fn_get_Current; };
    static ::RPG::Client::IVirtualCursor* get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IVirtualCursor* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_GET_CURRENT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_Current = ::System::Void (*)(::RPG::Client::IVirtualCursor*, const ::MethodInfo*);
    struct Hook_set_Current { static constexpr ::std::uintptr_t rva = 0xF906770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Current"; using Fn = Fn_set_Current; };
    static ::System::Void set_Current(::RPG::Client::IVirtualCursor* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_SET_CURRENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::IVirtualCursor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_SET_CURRENT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Position = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Position { static constexpr ::std::uintptr_t rva = 0xF906780u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Position"; using Fn = Fn_get_Position; };
    ::UnityEngine::Vector2 get_Position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector2 CallVirtual_get_Position() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector2>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Position = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_Position { static constexpr ::std::uintptr_t rva = 0xF906790u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_Position"; using Fn = Fn_set_Position; };
    ::System::Void set_Position(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_SET_POSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_SET_POSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Position(::UnityEngine::Vector2 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_OnMove = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnMove { static constexpr ::std::uintptr_t rva = 0xF906AF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_OnMove"; using Fn = Fn_get_OnMove; };
    ::Il2CppObject* get_OnMove(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_GET_ONMOVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_GET_ONMOVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OnMove() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_OnStop = ::UnityEngine::Events::UnityEvent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnStop { static constexpr ::std::uintptr_t rva = 0xF906B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnStop"; using Fn = Fn_get_OnStop; };
    ::UnityEngine::Events::UnityEvent* get_OnStop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_GET_ONSTOP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Events::UnityEvent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_GET_ONSTOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_OnActiveChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnActiveChanged { static constexpr ::std::uintptr_t rva = 0xF906B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnActiveChanged"; using Fn = Fn_add_OnActiveChanged; };
    ::System::Void add_OnActiveChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_ADD_ONACTIVECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_ADD_ONACTIVECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnActiveChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnActiveChanged { static constexpr ::std::uintptr_t rva = 0xF906B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnActiveChanged"; using Fn = Fn_remove_OnActiveChanged; };
    ::System::Void remove_OnActiveChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_REMOVE_ONACTIVECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_REMOVE_ONACTIVECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnVisibleChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnVisibleChanged { static constexpr ::std::uintptr_t rva = 0xF906BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnVisibleChanged"; using Fn = Fn_add_OnVisibleChanged; };
    ::System::Void add_OnVisibleChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_ADD_ONVISIBLECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_ADD_ONVISIBLECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnVisibleChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnVisibleChanged { static constexpr ::std::uintptr_t rva = 0xF906C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnVisibleChanged"; using Fn = Fn_remove_OnVisibleChanged; };
    ::System::Void remove_OnVisibleChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_REMOVE_ONVISIBLECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_REMOVE_ONVISIBLECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddMoveListener = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddMoveListener { static constexpr ::std::uintptr_t rva = 0xF906C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddMoveListener"; using Fn = Fn_AddMoveListener; };
    ::System::Void AddMoveListener(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_ADDMOVELISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_ADDMOVELISTENER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveMoveListener = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RemoveMoveListener { static constexpr ::std::uintptr_t rva = 0xF906CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveMoveListener"; using Fn = Fn_RemoveMoveListener; };
    ::System::Void RemoveMoveListener(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_REMOVEMOVELISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_REMOVEMOVELISTENER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddStopListener = ::System::Void (*)(void*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*);
    struct Hook_AddStopListener { static constexpr ::std::uintptr_t rva = 0xF906D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddStopListener"; using Fn = Fn_AddStopListener; };
    ::System::Void AddStopListener(::UnityEngine::Events::UnityAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_ADDSTOPLISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_ADDSTOPLISTENER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveStopListener = ::System::Void (*)(void*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*);
    struct Hook_RemoveStopListener { static constexpr ::std::uintptr_t rva = 0xF906DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveStopListener"; using Fn = Fn_RemoveStopListener; };
    ::System::Void RemoveStopListener(::UnityEngine::Events::UnityAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_REMOVESTOPLISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_REMOVESTOPLISTENER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::COGGNIJNHEF*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF906E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::COGGNIJNHEF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::COGGNIJNHEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF9075D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xF907890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Active = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Active { static constexpr ::std::uintptr_t rva = 0xF907B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Active"; using Fn = Fn_Active; };
    ::System::Void Active(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_ACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_ACTIVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Deactive = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Deactive { static constexpr ::std::uintptr_t rva = 0xF9077A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deactive"; using Fn = Fn_Deactive; };
    ::System::Void Deactive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_DEACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_DEACTIVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetBoundsClamper = ::System::Void (*)(void*, ::JPJKCHGBOGB*, const ::MethodInfo*);
    struct Hook_SetBoundsClamper { static constexpr ::std::uintptr_t rva = 0xF907D60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "SetBoundsClamper"; using Fn = Fn_SetBoundsClamper; };
    ::System::Void SetBoundsClamper(::JPJKCHGBOGB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_SETBOUNDSCLAMPER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JPJKCHGBOGB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_SETBOUNDSCLAMPER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetBoundsClamper(::JPJKCHGBOGB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_SetStatus = ::System::Void (*)(void*, ::RPG::Client::VirtualCursorStatus, const ::MethodInfo*);
    struct Hook_SetStatus { static constexpr ::std::uintptr_t rva = 0xF907DD0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "SetStatus"; using Fn = Fn_SetStatus; };
    ::System::Void SetStatus(::RPG::Client::VirtualCursorStatus a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_SETSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::VirtualCursorStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_SETSTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStatus(::RPG::Client::VirtualCursorStatus a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Show = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0xF908130u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    ::System::Void Show(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_SHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Show() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Hide = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0xF9070A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_HIDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Hide() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Move = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_Move { static constexpr ::std::uintptr_t rva = 0xF9082F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Move"; using Fn = Fn_Move; };
    ::System::Void Move(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_MOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_MOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SnapTo = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_SnapTo { static constexpr ::std::uintptr_t rva = 0xF9084C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SnapTo"; using Fn = Fn_SnapTo; };
    ::System::Void SnapTo(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_SNAPTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_SNAPTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsHoverUI = ::System::Boolean (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_IsHoverUI { static constexpr ::std::uintptr_t rva = 0xF9085C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsHoverUI"; using Fn = Fn_IsHoverUI; };
    ::System::Boolean IsHoverUI(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_ISHOVERUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_ISHOVERUI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsHoverOver = ::System::Boolean (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_IsHoverOver { static constexpr ::std::uintptr_t rva = 0xF9088E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsHoverOver"; using Fn = Fn_IsHoverOver; };
    ::System::Boolean IsHoverOver(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_ISHOVEROVER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_ISHOVEROVER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRaycastFilter = ::System::Void (*)(void*, ::JGOJGDIFJJJ*, const ::MethodInfo*);
    struct Hook_SetRaycastFilter { static constexpr ::std::uintptr_t rva = 0xF908C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRaycastFilter"; using Fn = Fn_SetRaycastFilter; };
    ::System::Void SetRaycastFilter(::JGOJGDIFJJJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_SETRAYCASTFILTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JGOJGDIFJJJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_SETRAYCASTFILTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OverrideSimulateTouchAction = ::System::Void (*)(void*, ::NAKLCMNGCEC*, const ::MethodInfo*);
    struct Hook_OverrideSimulateTouchAction { static constexpr ::std::uintptr_t rva = 0xF908C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverrideSimulateTouchAction"; using Fn = Fn_OverrideSimulateTouchAction; };
    ::System::Void OverrideSimulateTouchAction(::NAKLCMNGCEC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_OVERRIDESIMULATETOUCHACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NAKLCMNGCEC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_OVERRIDESIMULATETOUCHACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Stop { static constexpr ::std::uintptr_t rva = 0xF908CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Stop"; using Fn = Fn_m_Stop; };
    ::System::Void m_Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetIdle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetIdle { static constexpr ::std::uintptr_t rva = 0xF907380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetIdle"; using Fn = Fn_m_SetIdle; };
    ::System::Void m_SetIdle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_SETIDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_SETIDLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetMove = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetMove { static constexpr ::std::uintptr_t rva = 0xF908D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetMove"; using Fn = Fn_m_SetMove; };
    ::System::Void m_SetMove(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_SETMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_SETMOVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetDamping = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetDamping { static constexpr ::std::uintptr_t rva = 0xF908DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetDamping"; using Fn = Fn_m_SetDamping; };
    ::System::Void m_SetDamping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_SETDAMPING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_SETDAMPING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetSnap = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetSnap { static constexpr ::std::uintptr_t rva = 0xF908560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetSnap"; using Fn = Fn_m_SetSnap; };
    ::System::Void m_SetSnap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_SETSNAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_SETSNAP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryGetAxisValue = ::System::Boolean (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_m_TryGetAxisValue { static constexpr ::std::uintptr_t rva = 0xF908E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGetAxisValue"; using Fn = Fn_m_TryGetAxisValue; };
    ::System::Boolean m_TryGetAxisValue(::UnityEngine::Vector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_TRYGETAXISVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_TRYGETAXISVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF909220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ProcessPointerEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ProcessPointerEvent { static constexpr ::std::uintptr_t rva = 0xF909630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessPointerEvent"; using Fn = Fn_m_ProcessPointerEvent; };
    ::System::Void m_ProcessPointerEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_PROCESSPOINTEREVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_PROCESSPOINTEREVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsActionReceiverHovered = ::System::Boolean (*)(::RPG::Client::VirtualCursorActionReceiver*, const ::MethodInfo*);
    struct Hook_IsActionReceiverHovered { static constexpr ::std::uintptr_t rva = 0xF909E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsActionReceiverHovered"; using Fn = Fn_IsActionReceiverHovered; };
    static ::System::Boolean IsActionReceiverHovered(::RPG::Client::VirtualCursorActionReceiver* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_ISACTIONRECEIVERHOVERED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::VirtualCursorActionReceiver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_ISACTIONRECEIVERHOVERED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NotifyActionReceiverChanged = ::System::Void (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_NotifyActionReceiverChanged { static constexpr ::std::uintptr_t rva = 0xF90A0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyActionReceiverChanged"; using Fn = Fn_NotifyActionReceiverChanged; };
    static ::System::Void NotifyActionReceiverChanged(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_NOTIFYACTIONRECEIVERCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_NOTIFYACTIONRECEIVERCHANGED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RPG_UINavigation_IUINavigationActionProvider_CollectActionHints = ::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_RPG_UINavigation_IUINavigationActionProvider_CollectActionHints { static constexpr ::std::uintptr_t rva = 0xF90A220u; static constexpr int slot = 15; static constexpr ::std::string_view name = "RPG.UINavigation.IUINavigationActionProvider.CollectActionHints"; using Fn = Fn_RPG_UINavigation_IUINavigationActionProvider_CollectActionHints; };
    ::System::Void RPG_UINavigation_IUINavigationActionProvider_CollectActionHints(::Il2CppList<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_RPG_UINAVIGATION_IUINAVIGATIONACTIONPROVIDER_COLLECTACTIONHINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_RPG_UINAVIGATION_IUINAVIGATIONACTIONPROVIDER_COLLECTACTIONHINTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RPG_UINavigation_IUINavigationActionProvider_CollectActionHints(::Il2CppList<::System::String*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_m_ComputeEngaged = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_ComputeEngaged { static constexpr ::std::uintptr_t rva = 0xF90A480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ComputeEngaged"; using Fn = Fn_m_ComputeEngaged; };
    ::System::Boolean m_ComputeEngaged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_COMPUTEENGAGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_COMPUTEENGAGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshEngaged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshEngaged { static constexpr ::std::uintptr_t rva = 0xF907AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshEngaged"; using Fn = Fn_m_RefreshEngaged; };
    ::System::Void m_RefreshEngaged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_REFRESHENGAGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_REFRESHENGAGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetHoveredGameObject = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_m_SetHoveredGameObject { static constexpr ::std::uintptr_t rva = 0xF9076C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetHoveredGameObject"; using Fn = Fn_m_SetHoveredGameObject; };
    ::System::Void m_SetHoveredGameObject(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_SETHOVEREDGAMEOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_SETHOVEREDGAMEOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CollectHoveredReceivers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CollectHoveredReceivers { static constexpr ::std::uintptr_t rva = 0xF90A540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CollectHoveredReceivers"; using Fn = Fn_m_CollectHoveredReceivers; };
    ::System::Void m_CollectHoveredReceivers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_COLLECTHOVEREDRECEIVERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_COLLECTHOVEREDRECEIVERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnHoveredReceiversChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnHoveredReceiversChanged { static constexpr ::std::uintptr_t rva = 0xF90A180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnHoveredReceiversChanged"; using Fn = Fn_m_OnHoveredReceiversChanged; };
    ::System::Void m_OnHoveredReceiversChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_ONHOVEREDRECEIVERSCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_ONHOVEREDRECEIVERSCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegisterActionProvider = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterActionProvider { static constexpr ::std::uintptr_t rva = 0xF9073E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RegisterActionProvider"; using Fn = Fn_m_RegisterActionProvider; };
    ::System::Void m_RegisterActionProvider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_REGISTERACTIONPROVIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_REGISTERACTIONPROVIDER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnregisterActionProvider = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnregisterActionProvider { static constexpr ::std::uintptr_t rva = 0xF907730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnregisterActionProvider"; using Fn = Fn_m_UnregisterActionProvider; };
    ::System::Void m_UnregisterActionProvider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_UNREGISTERACTIONPROVIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_UNREGISTERACTIONPROVIDER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CanBeginPress = ::System::Boolean (*)(void*, ::InControl::PlayerAction*, const ::MethodInfo*);
    struct Hook_m_CanBeginPress { static constexpr ::std::uintptr_t rva = 0xF909B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CanBeginPress"; using Fn = Fn_m_CanBeginPress; };
    ::System::Boolean m_CanBeginPress(::InControl::PlayerAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_CANBEGINPRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::InControl::PlayerAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_CANBEGINPRESS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsSimulateTouchActionPressed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsSimulateTouchActionPressed { static constexpr ::std::uintptr_t rva = 0xF908230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsSimulateTouchActionPressed"; using Fn = Fn_m_IsSimulateTouchActionPressed; };
    ::System::Boolean m_IsSimulateTouchActionPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_ISSIMULATETOUCHACTIONPRESSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_ISSIMULATETOUCHACTIONPRESSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryReleasePress = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryReleasePress { static constexpr ::std::uintptr_t rva = 0xF909320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryReleasePress"; using Fn = Fn_m_TryReleasePress; };
    ::System::Void m_TryReleasePress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_TRYRELEASEPRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_TRYRELEASEPRESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CancelPress = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CancelPress { static constexpr ::std::uintptr_t rva = 0xF907920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CancelPress"; using Fn = Fn_m_CancelPress; };
    ::System::Void m_CancelPress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_CANCELPRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_CANCELPRESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdatePointerEvent = ::UnityEngine::EventSystems::PointerEventData* (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdatePointerEvent { static constexpr ::std::uintptr_t rva = 0xF909A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdatePointerEvent"; using Fn = Fn_m_UpdatePointerEvent; };
    ::UnityEngine::EventSystems::PointerEventData* m_UpdatePointerEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_UPDATEPOINTEREVENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::EventSystems::PointerEventData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_UPDATEPOINTEREVENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DeselectIfSelectionChanged = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_m_DeselectIfSelectionChanged { static constexpr ::std::uintptr_t rva = 0xF909C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DeselectIfSelectionChanged"; using Fn = Fn_m_DeselectIfSelectionChanged; };
    ::System::Void m_DeselectIfSelectionChanged(::UnityEngine::GameObject* a1, ::UnityEngine::EventSystems::BaseEventData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_DESELECTIFSELECTIONCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_DESELECTIFSELECTIONCHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_FindFirstRaycast = ::UnityEngine::EventSystems::RaycastResult (*)(void*, ::Il2CppList<::UnityEngine::EventSystems::RaycastResult>*, const ::MethodInfo*);
    struct Hook_m_FindFirstRaycast { static constexpr ::std::uintptr_t rva = 0xF90A870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FindFirstRaycast"; using Fn = Fn_m_FindFirstRaycast; };
    ::UnityEngine::EventSystems::RaycastResult m_FindFirstRaycast(::Il2CppList<::UnityEngine::EventSystems::RaycastResult>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_FINDFIRSTRAYCAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::EventSystems::RaycastResult (*)(void*, ::Il2CppList<::UnityEngine::EventSystems::RaycastResult>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_FINDFIRSTRAYCAST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsContainsTargetRaycast = ::System::Boolean (*)(void*, ::Il2CppList<::UnityEngine::EventSystems::RaycastResult>*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_m_IsContainsTargetRaycast { static constexpr ::std::uintptr_t rva = 0xF908A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsContainsTargetRaycast"; using Fn = Fn_m_IsContainsTargetRaycast; };
    ::System::Boolean m_IsContainsTargetRaycast(::Il2CppList<::UnityEngine::EventSystems::RaycastResult>* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_ISCONTAINSTARGETRAYCAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppList<::UnityEngine::EventSystems::RaycastResult>*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_ISCONTAINSTARGETRAYCAST_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_IsUnderVirtualCursor = ::System::Boolean (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_m_IsUnderVirtualCursor { static constexpr ::std::uintptr_t rva = 0xF9087F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsUnderVirtualCursor"; using Fn = Fn_m_IsUnderVirtualCursor; };
    ::System::Boolean m_IsUnderVirtualCursor(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_ISUNDERVIRTUALCURSOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_ISUNDERVIRTUALCURSOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsRaycastValid = ::System::Boolean (*)(void*, ::UnityEngine::EventSystems::RaycastResult, const ::MethodInfo*);
    struct Hook_m_IsRaycastValid { static constexpr ::std::uintptr_t rva = 0xF90AB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsRaycastValid"; using Fn = Fn_m_IsRaycastValid; };
    ::System::Boolean m_IsRaycastValid(::UnityEngine::EventSystems::RaycastResult a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_ISRAYCASTVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::EventSystems::RaycastResult, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_ISRAYCASTVALID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ClampPos = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_ClampPos { static constexpr ::std::uintptr_t rva = 0xF9067F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClampPos"; using Fn = Fn_m_ClampPos; };
    ::UnityEngine::Vector2 m_ClampPos(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_CLAMPPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_CLAMPPOS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Camera = ::UnityEngine::Camera* (*)(void*, const ::MethodInfo*);
    struct Hook_m_Camera { static constexpr ::std::uintptr_t rva = 0xF908870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Camera"; using Fn = Fn_m_Camera; };
    ::UnityEngine::Camera* m_Camera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_CAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Camera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_CAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_MoveCursorPos = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_MoveCursorPos { static constexpr ::std::uintptr_t rva = 0xF908400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MoveCursorPos"; using Fn = Fn_m_MoveCursorPos; };
    ::System::Void m_MoveCursorPos(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_MOVECURSORPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_MOVECURSORPOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetupIconPos = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupIconPos { static constexpr ::std::uintptr_t rva = 0xF906930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupIconPos"; using Fn = Fn_m_SetupIconPos; };
    ::System::Void m_SetupIconPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_SETUPICONPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_SETUPICONPOS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitComponent { static constexpr ::std::uintptr_t rva = 0xF907250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitComponent"; using Fn = Fn_m_InitComponent; };
    ::System::Void m_InitComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_INITCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_INITCOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetAnimName = ::System::String* (*)(void*, ::RPG::Client::VirtualCursorStatus, ::RPG::Client::VirtualCursorStatus, const ::MethodInfo*);
    struct Hook_m_GetAnimName { static constexpr ::std::uintptr_t rva = 0xF907FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAnimName"; using Fn = Fn_m_GetAnimName; };
    ::System::String* m_GetAnimName(::RPG::Client::VirtualCursorStatus a1, ::RPG::Client::VirtualCursorStatus a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_GETANIMNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::Client::VirtualCursorStatus, ::RPG::Client::VirtualCursorStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_GETANIMNAME_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_PlayAnim = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_PlayAnim { static constexpr ::std::uintptr_t rva = 0xF908050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayAnim"; using Fn = Fn_m_PlayAnim; };
    ::System::Void m_PlayAnim(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_PLAYANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_PLAYANIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetupIconVisible = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupIconVisible { static constexpr ::std::uintptr_t rva = 0xF9080C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupIconVisible"; using Fn = Fn_m_SetupIconVisible; };
    ::System::Void m_SetupIconVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_SETUPICONVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_SETUPICONVISIBLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SpeedFactorOfStatus = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_m_SpeedFactorOfStatus { static constexpr ::std::uintptr_t rva = 0xF90AD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SpeedFactorOfStatus"; using Fn = Fn_m_SpeedFactorOfStatus; };
    ::System::Single m_SpeedFactorOfStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_SPEEDFACTOROFSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_SPEEDFACTOROFSTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_MaxSpeedOfStatus = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_m_MaxSpeedOfStatus { static constexpr ::std::uintptr_t rva = 0xF90AE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MaxSpeedOfStatus"; using Fn = Fn_m_MaxSpeedOfStatus; };
    ::System::Single m_MaxSpeedOfStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_MAXSPEEDOFSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_MAXSPEEDOFSTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshInputProcessor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshInputProcessor { static constexpr ::std::uintptr_t rva = 0xF907CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshInputProcessor"; using Fn = Fn_m_RefreshInputProcessor; };
    ::System::Void m_RefreshInputProcessor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_REFRESHINPUTPROCESSOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_REFRESHINPUTPROCESSOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetInputProcessorRegistered = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetInputProcessorRegistered { static constexpr ::std::uintptr_t rva = 0xF90AE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetInputProcessorRegistered"; using Fn = Fn_m_SetInputProcessorRegistered; };
    ::System::Void m_SetInputProcessorRegistered(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_SETINPUTPROCESSORREGISTERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_SETINPUTPROCESSORREGISTERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RPG_Client_IUIDragInput_GetPosition = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_IUIDragInput_GetPosition { static constexpr ::std::uintptr_t rva = 0xF90AFB0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "RPG.Client.IUIDragInput.GetPosition"; using Fn = Fn_RPG_Client_IUIDragInput_GetPosition; };
    ::UnityEngine::Vector2 RPG_Client_IUIDragInput_GetPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_RPG_CLIENT_IUIDRAGINPUT_GETPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_RPG_CLIENT_IUIDRAGINPUT_GETPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector2 CallVirtual_RPG_Client_IUIDragInput_GetPosition() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector2>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_InControl_InControlInputModule_IInputProcessor_Process = ::System::Void (*)(void*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_InControl_InControlInputModule_IInputProcessor_Process { static constexpr ::std::uintptr_t rva = 0xF90B000u; static constexpr int slot = 12; static constexpr ::std::string_view name = "InControl.InControlInputModule.IInputProcessor.Process"; using Fn = Fn_InControl_InControlInputModule_IInputProcessor_Process; };
    ::System::Void InControl_InControlInputModule_IInputProcessor_Process(::System::Boolean* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_INCONTROL_INCONTROLINPUTMODULE_IINPUTPROCESSOR_PROCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_INCONTROL_INCONTROLINPUTMODULE_IINPUTPROCESSOR_PROCESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_InControl_InControlInputModule_IInputProcessor_Process(::System::Boolean* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_RPG_Client_IVirtualCursorSimulateTouchAction_OnPointerPress = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_RPG_Client_IVirtualCursorSimulateTouchAction_OnPointerPress { static constexpr ::std::uintptr_t rva = 0xF90B060u; static constexpr int slot = 13; static constexpr ::std::string_view name = "RPG.Client.IVirtualCursorSimulateTouchAction.OnPointerPress"; using Fn = Fn_RPG_Client_IVirtualCursorSimulateTouchAction_OnPointerPress; };
    ::System::Void RPG_Client_IVirtualCursorSimulateTouchAction_OnPointerPress(::UnityEngine::GameObject* a1, ::UnityEngine::EventSystems::PointerEventData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_RPG_CLIENT_IVIRTUALCURSORSIMULATETOUCHACTION_ONPOINTERPRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_RPG_CLIENT_IVIRTUALCURSORSIMULATETOUCHACTION_ONPOINTERPRESS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_RPG_Client_IVirtualCursorSimulateTouchAction_OnPointerPress(::UnityEngine::GameObject* a1, ::UnityEngine::EventSystems::PointerEventData* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_RPG_Client_IVirtualCursorSimulateTouchAction_OnPointerUp = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_RPG_Client_IVirtualCursorSimulateTouchAction_OnPointerUp { static constexpr ::std::uintptr_t rva = 0xF90B350u; static constexpr int slot = 14; static constexpr ::std::string_view name = "RPG.Client.IVirtualCursorSimulateTouchAction.OnPointerUp"; using Fn = Fn_RPG_Client_IVirtualCursorSimulateTouchAction_OnPointerUp; };
    ::System::Void RPG_Client_IVirtualCursorSimulateTouchAction_OnPointerUp(::UnityEngine::GameObject* a1, ::UnityEngine::EventSystems::PointerEventData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_RPG_CLIENT_IVIRTUALCURSORSIMULATETOUCHACTION_ONPOINTERUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_RPG_CLIENT_IVIRTUALCURSORSIMULATETOUCHACTION_ONPOINTERUP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_RPG_Client_IVirtualCursorSimulateTouchAction_OnPointerUp(::UnityEngine::GameObject* a1, ::UnityEngine::EventSystems::PointerEventData* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2);
    }
    using Fn_get_Status = ::RPG::Client::VirtualCursorStatus (*)(void*, const ::MethodInfo*);
    struct Hook_get_Status { static constexpr ::std::uintptr_t rva = 0xF90B5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Status"; using Fn = Fn_get_Status; };
    ::RPG::Client::VirtualCursorStatus get_Status(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_GET_STATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::VirtualCursorStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_GET_STATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActive { static constexpr ::std::uintptr_t rva = 0xF90B5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsActive"; using Fn = Fn_get_IsActive; };
    ::System::Boolean get_IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_GET_ISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_GET_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsVisible { static constexpr ::std::uintptr_t rva = 0xF90B600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsVisible"; using Fn = Fn_get_IsVisible; };
    ::System::Boolean get_IsVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSOR_GET_ISVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSOR_GET_ISVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VirtualCursor) == 0x150, "VirtualCursor size mismatch");
static_assert(offsetof(VirtualCursor, SpeedFactor) == 0x18, "VirtualCursor.SpeedFactor offset mismatch");
static_assert(offsetof(VirtualCursor, MaxSpped) == 0x1C, "VirtualCursor.MaxSpped offset mismatch");
static_assert(offsetof(VirtualCursor, HighlightSpeedFactor) == 0x20, "VirtualCursor.HighlightSpeedFactor offset mismatch");
static_assert(offsetof(VirtualCursor, HighlightMaxSpeed) == 0x24, "VirtualCursor.HighlightMaxSpeed offset mismatch");
static_assert(offsetof(VirtualCursor, SelectedSpeedFactor) == 0x28, "VirtualCursor.SelectedSpeedFactor offset mismatch");
static_assert(offsetof(VirtualCursor, SelectedMaxSpeed) == 0x2C, "VirtualCursor.SelectedMaxSpeed offset mismatch");
static_assert(offsetof(VirtualCursor, SnapTime) == 0x30, "VirtualCursor.SnapTime offset mismatch");
static_assert(offsetof(VirtualCursor, Damping) == 0x34, "VirtualCursor.Damping offset mismatch");
static_assert(offsetof(VirtualCursor, DampingRatio) == 0x38, "VirtualCursor.DampingRatio offset mismatch");
static_assert(offsetof(VirtualCursor, HideWhenSelected) == 0x3C, "VirtualCursor.HideWhenSelected offset mismatch");
static_assert(offsetof(VirtualCursor, IsManualControl) == 0x3D, "VirtualCursor.IsManualControl offset mismatch");
static_assert(offsetof(VirtualCursor, SimulateTouch) == 0x3E, "VirtualCursor.SimulateTouch offset mismatch");
static_assert(offsetof(VirtualCursor, SimulateTouchActionName) == 0x40, "VirtualCursor.SimulateTouchActionName offset mismatch");
static_assert(offsetof(VirtualCursor, SimulateClickOnRelease) == 0x48, "VirtualCursor.SimulateClickOnRelease offset mismatch");
static_assert(offsetof(VirtualCursor, m_HintNavigationZone) == 0x50, "VirtualCursor.m_HintNavigationZone offset mismatch");
static_assert(offsetof(VirtualCursor, m_OnMove_k_u_BackingField) == 0x58, "VirtualCursor.m_OnMove_k_u_BackingField offset mismatch");
static_assert(offsetof(VirtualCursor, m_OnStop_k_u_BackingField) == 0x60, "VirtualCursor.m_OnStop_k_u_BackingField offset mismatch");
static_assert(offsetof(VirtualCursor, OnActiveChanged) == 0x68, "VirtualCursor.OnActiveChanged offset mismatch");
static_assert(offsetof(VirtualCursor, OnVisibleChanged) == 0x70, "VirtualCursor.OnVisibleChanged offset mismatch");
static_assert(offsetof(VirtualCursor, m_UpAction) == 0x78, "VirtualCursor.m_UpAction offset mismatch");
static_assert(offsetof(VirtualCursor, m_DownAction) == 0x80, "VirtualCursor.m_DownAction offset mismatch");
static_assert(offsetof(VirtualCursor, m_LeftAction) == 0x88, "VirtualCursor.m_LeftAction offset mismatch");
static_assert(offsetof(VirtualCursor, m_RightAction) == 0x90, "VirtualCursor.m_RightAction offset mismatch");
static_assert(offsetof(VirtualCursor, m_Animation) == 0x98, "VirtualCursor.m_Animation offset mismatch");
static_assert(offsetof(VirtualCursor, m_ContainerRect) == 0xA0, "VirtualCursor.m_ContainerRect offset mismatch");
static_assert(offsetof(VirtualCursor, m_IconTransform) == 0xA8, "VirtualCursor.m_IconTransform offset mismatch");
static_assert(offsetof(VirtualCursor, m_AnimationMap) == 0xB0, "VirtualCursor.m_AnimationMap offset mismatch");
static_assert(offsetof(VirtualCursor, m_SimulateTouchAction) == 0xB8, "VirtualCursor.m_SimulateTouchAction offset mismatch");
static_assert(offsetof(VirtualCursor, m_IsPressing) == 0xC0, "VirtualCursor.m_IsPressing offset mismatch");
static_assert(offsetof(VirtualCursor, m_WaitForPressRelease) == 0xC1, "VirtualCursor.m_WaitForPressRelease offset mismatch");
static_assert(offsetof(VirtualCursor, m_IsInputProcessorRegistered) == 0xC2, "VirtualCursor.m_IsInputProcessorRegistered offset mismatch");
static_assert(offsetof(VirtualCursor, m_Visible) == 0xC3, "VirtualCursor.m_Visible offset mismatch");
static_assert(offsetof(VirtualCursor, m_CursorPos) == 0xC4, "VirtualCursor.m_CursorPos offset mismatch");
static_assert(offsetof(VirtualCursor, m_Status) == 0xCC, "VirtualCursor.m_Status offset mismatch");
static_assert(offsetof(VirtualCursor, m_FocusStateProvider) == 0xD0, "VirtualCursor.m_FocusStateProvider offset mismatch");
static_assert(offsetof(VirtualCursor, m_StateMachine) == 0xD8, "VirtualCursor.m_StateMachine offset mismatch");
static_assert(offsetof(VirtualCursor, m_IdleState) == 0xE0, "VirtualCursor.m_IdleState offset mismatch");
static_assert(offsetof(VirtualCursor, m_MoveState) == 0xE8, "VirtualCursor.m_MoveState offset mismatch");
static_assert(offsetof(VirtualCursor, m_DampingState) == 0xF0, "VirtualCursor.m_DampingState offset mismatch");
static_assert(offsetof(VirtualCursor, m_SnapState) == 0xF8, "VirtualCursor.m_SnapState offset mismatch");
static_assert(offsetof(VirtualCursor, m_MoveSpeed) == 0x100, "VirtualCursor.m_MoveSpeed offset mismatch");
static_assert(offsetof(VirtualCursor, m_SnapPosition) == 0x108, "VirtualCursor.m_SnapPosition offset mismatch");
static_assert(offsetof(VirtualCursor, m_BoundClamper) == 0x110, "VirtualCursor.m_BoundClamper offset mismatch");
static_assert(offsetof(VirtualCursor, m_RaycastResults) == 0x118, "VirtualCursor.m_RaycastResults offset mismatch");
static_assert(offsetof(VirtualCursor, m_PointerEventData) == 0x120, "VirtualCursor.m_PointerEventData offset mismatch");
static_assert(offsetof(VirtualCursor, m_RaycastFilter) == 0x128, "VirtualCursor.m_RaycastFilter offset mismatch");
static_assert(offsetof(VirtualCursor, m_HoveredGameObject) == 0x130, "VirtualCursor.m_HoveredGameObject offset mismatch");
static_assert(offsetof(VirtualCursor, m_IsEngaged) == 0x138, "VirtualCursor.m_IsEngaged offset mismatch");
static_assert(offsetof(VirtualCursor, m_ActionProviderZone) == 0x140, "VirtualCursor.m_ActionProviderZone offset mismatch");
static_assert(offsetof(VirtualCursor, m_HoveredReceivers) == 0x148, "VirtualCursor.m_HoveredReceivers offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
