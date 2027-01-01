#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pu/PuzzleBoardBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pu/PuzzleColliderCastMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ra/Ray.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_CTOR_OFFSET UNITYSDK_OFFSET(0xF11AF50)
#define RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_CCTOR_OFFSET UNITYSDK_OFFSET(0xF11B0F0)
#define RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_INITPUZZLE_OFFSET UNITYSDK_OFFSET(0xF116260)
#define RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_ONQUIT_OFFSET UNITYSDK_OFFSET(0xF116370)
#define RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_ONFINISH_OFFSET UNITYSDK_OFFSET(0xF111B90)
#define RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_ONPUZZLEINTERACTUPDATE_OFFSET UNITYSDK_OFFSET(0xF116400)
#define RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_CLEARINTERACTSTATE_OFFSET UNITYSDK_OFFSET(0xF118220)
#define RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_UPDATE_OFFSET UNITYSDK_OFFSET(0xF118270)
#define RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_LATEUPDATEPUZZLE_OFFSET UNITYSDK_OFFSET(0xF118350)
#define RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF118440)
#define RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_GETNEXTITEMBYDIRECTION_OFFSET UNITYSDK_OFFSET(0xF1185A0)
#define RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_ONCONTROLLERJOYSTICKINPUT_OFFSET UNITYSDK_OFFSET(0xF1189B0)
#define RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_ONCONTROLLERJOYSTICKRELEASE_OFFSET UNITYSDK_OFFSET(0xF118C20)
#define RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_ONCONTROLLERPRESSMENUCONFIRM_OFFSET UNITYSDK_OFFSET(0xF118C70)
#define RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_ONCONTROLLERPRESSMENUCANCEL_OFFSET UNITYSDK_OFFSET(0xF118D30)
#define RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_ONCONTROLLERPRESSX_OFFSET UNITYSDK_OFFSET(0xF118D70)
#define RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_ONCONTROLLERPRESSY_OFFSET UNITYSDK_OFFSET(0xF118DB0)
#define RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_ONCONTROLLERPRESSMENU_OFFSET UNITYSDK_OFFSET(0xF118DF0)
#define RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_ONHOVERITEM_OFFSET UNITYSDK_OFFSET(0xF118E30)
#define RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_ONSELECTITEM_OFFSET UNITYSDK_OFFSET(0xF118E90)
#define RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_ONSELECTITEMUP_OFFSET UNITYSDK_OFFSET(0xF118F60)
#define RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_ONDRAGGINGITEM_OFFSET UNITYSDK_OFFSET(0xF119050)
#define RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_ONDRAGGINGITEMBEGIN_OFFSET UNITYSDK_OFFSET(0xF1191A0)
#define RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_ONDRAGGINGITEMEND_OFFSET UNITYSDK_OFFSET(0xF1192F0)
#define RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_ONCLICKEMPTY_OFFSET UNITYSDK_OFFSET(0xF119440)
#define RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_ONCLICKEMPTYUP_OFFSET UNITYSDK_OFFSET(0xF119490)
#define RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_SIMULATECLICKITEM_OFFSET UNITYSDK_OFFSET(0xF1194E0)
#define RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_SIMULATEDRAGGINGITEM_OFFSET UNITYSDK_OFFSET(0xF119690)
#define RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_GET_INTERACTSTART_OFFSET UNITYSDK_OFFSET(0xF119840)
#define RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_SET_INTERACTSTART_OFFSET UNITYSDK_OFFSET(0xF119850)
#define RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_UIPUZZLECOMMONSETINTERACTON_OFFSET UNITYSDK_OFFSET(0xF119860)
#define RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_UIPUZZLECOMMONSETINTERACTOFF_OFFSET UNITYSDK_OFFSET(0xF1198F0)
#define RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_ADDSELECTABLEITEM_OFFSET UNITYSDK_OFFSET(0xF119980)
#define RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_ADDSELECTABLEITEMS_OFFSET UNITYSDK_OFFSET(0xF119AA0)
#define RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_CLEARSELECTABLEITEMS_OFFSET UNITYSDK_OFFSET(0xF119B70)
#define RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_SETBOARD3D_OFFSET UNITYSDK_OFFSET(0xF119BE0)
#define RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_SETPUZZLECOLLIDERCASTMODE_OFFSET UNITYSDK_OFFSET(0xF119C20)
#define RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_USELATEUPDATEINTERACT_OFFSET UNITYSDK_OFFSET(0xF119C70)
#define RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_USE3DJOYSTICKSELECT_OFFSET UNITYSDK_OFFSET(0xF119CB0)
#define RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_REGISTERMOUSEHOVER_OFFSET UNITYSDK_OFFSET(0xF119CF0)
#define RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_REGISTERSELECTITEMDRAG_OFFSET UNITYSDK_OFFSET(0xF119D30)
#define RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_REGISTERSELECTITEMUP_OFFSET UNITYSDK_OFFSET(0xF119D70)
#define RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_REGISTERCONTROLLERJOYSTICK_OFFSET UNITYSDK_OFFSET(0xF119DB0)
#define RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_RELEASECONTROLLERJOYSTICK_OFFSET UNITYSDK_OFFSET(0xF11AA40)
#define RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_GETBOARDLAYER_OFFSET UNITYSDK_OFFSET(0xF11AC70)
#define RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_ISCOVERBYABOVEUI_OFFSET UNITYSDK_OFFSET(0xF11ACF0)
#define RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_PROCESSONHOVER_OFFSET UNITYSDK_OFFSET(0xF117DD0)
#define RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_PROCESSONCLICK_OFFSET UNITYSDK_OFFSET(0xF1169F0)
#define RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_PROCESSONCLICKUP_OFFSET UNITYSDK_OFFSET(0xF1175D0)
#define RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_PROCESSONDRAG_OFFSET UNITYSDK_OFFSET(0xF117230)
#define RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_PROCESSONDRAGBEGIN_OFFSET UNITYSDK_OFFSET(0xF116E90)
#define RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_PROCESSONDRAGEND_OFFSET UNITYSDK_OFFSET(0xF117A70)
#define RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_CASTCOLLIDER2ITEM_OFFSET UNITYSDK_OFFSET(0xF11ADF0)

namespace RPG::Client::Prop {
namespace offsets {
struct InteractPuzzleBoardBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83255u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_InteractStart_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_IsUILayerBoard = 0x49u;
    static constexpr ::std::size_t kField_m_HoverItem = 0x50u;
    static constexpr ::std::size_t kField_m_SelectItem = 0x58u;
    static constexpr ::std::size_t kField_m_DragStartMousePosition = 0x60u;
    static constexpr ::std::size_t kField_m_UseLateUpdateInteract = 0x6Cu;
    static constexpr ::std::size_t kField_m_IsNeedMouseHover = 0x6Du;
    static constexpr ::std::size_t kField_m_IsNeedDragSelectItem = 0x6Eu;
    static constexpr ::std::size_t kField_m_IsNeedSelectItemUp = 0x6Fu;
    static constexpr ::std::size_t kField_m_Is3DJoystickSelect = 0x70u;
    static constexpr ::std::size_t kField_m_PuzzleColliderCastMode = 0x74u;
    static constexpr ::std::size_t kField_m_Pointer = 0x78u;
    static constexpr ::std::size_t kField_m_UIRaycastResult = 0x80u;
    static constexpr ::std::size_t kField_m_SelectableItems = 0x88u;
    static constexpr ::std::size_t kField_m_IsDraggingStart = 0x90u;
    static constexpr ::std::size_t kField_m_IsMouseButtonDown = 0x91u;
    static constexpr ::std::size_t kField_m_IsPressJoystick = 0x92u;
    static constexpr ::std::size_t kField_m_InputToken = 0x94u;
    static constexpr ::std::size_t kField_m_ReleaseInputToken = 0x98u;
    static constexpr ::std::size_t kField_m_JoystickConfirmToken = 0x9Cu;
    static constexpr ::std::size_t kField_m_JoystickCancelToken = 0xA0u;
    static constexpr ::std::size_t kField_m_JoystickXToken = 0xA4u;
    static constexpr ::std::size_t kField_m_JoystickYToken = 0xA8u;
    static constexpr ::std::size_t kField_m_JoystickMenuOptionToken = 0xACu;
    static constexpr ::std::uint32_t kStatic_MIN_DRAG_DISTANCE = 0x11F80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF11AF50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF11B0F0u;
    static constexpr ::std::uintptr_t kRva_InitPuzzle = 0xF116260u;
    static constexpr int kSlot_InitPuzzle = 5;
    static constexpr ::std::uintptr_t kRva_OnQuit = 0xF116370u;
    static constexpr int kSlot_OnQuit = 19;
    static constexpr ::std::uintptr_t kRva_OnFinish = 0xF111B90u;
    static constexpr int kSlot_OnFinish = 20;
    static constexpr ::std::uintptr_t kRva_OnPuzzleInteractUpdate = 0xF116400u;
    static constexpr int kSlot_OnPuzzleInteractUpdate = 21;
    static constexpr ::std::uintptr_t kRva_ClearInteractState = 0xF118220u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF118270u;
    static constexpr int kSlot_Update = 22;
    static constexpr ::std::uintptr_t kRva_LateUpdatePuzzle = 0xF118350u;
    static constexpr int kSlot_LateUpdatePuzzle = 10;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF118440u;
    static constexpr int kSlot_Dispose = 16;
    static constexpr ::std::uintptr_t kRva_GetNextItemByDirection = 0xF1185A0u;
    static constexpr int kSlot_GetNextItemByDirection = 23;
    static constexpr ::std::uintptr_t kRva_OnControllerJoystickInput = 0xF1189B0u;
    static constexpr int kSlot_OnControllerJoystickInput = 24;
    static constexpr ::std::uintptr_t kRva_OnControllerJoystickRelease = 0xF118C20u;
    static constexpr int kSlot_OnControllerJoystickRelease = 25;
    static constexpr ::std::uintptr_t kRva_OnControllerPressMenuConfirm = 0xF118C70u;
    static constexpr int kSlot_OnControllerPressMenuConfirm = 26;
    static constexpr ::std::uintptr_t kRva_OnControllerPressMenuCancel = 0xF118D30u;
    static constexpr int kSlot_OnControllerPressMenuCancel = 27;
    static constexpr ::std::uintptr_t kRva_OnControllerPressX = 0xF118D70u;
    static constexpr int kSlot_OnControllerPressX = 28;
    static constexpr ::std::uintptr_t kRva_OnControllerPressY = 0xF118DB0u;
    static constexpr int kSlot_OnControllerPressY = 29;
    static constexpr ::std::uintptr_t kRva_OnControllerPressMenu = 0xF118DF0u;
    static constexpr int kSlot_OnControllerPressMenu = 30;
    static constexpr ::std::uintptr_t kRva_OnHoverItem = 0xF118E30u;
    static constexpr int kSlot_OnHoverItem = 31;
    static constexpr ::std::uintptr_t kRva_OnSelectItem = 0xF118E90u;
    static constexpr int kSlot_OnSelectItem = 32;
    static constexpr ::std::uintptr_t kRva_OnSelectItemUp = 0xF118F60u;
    static constexpr int kSlot_OnSelectItemUp = 33;
    static constexpr ::std::uintptr_t kRva_OnDraggingItem = 0xF119050u;
    static constexpr int kSlot_OnDraggingItem = 34;
    static constexpr ::std::uintptr_t kRva_OnDraggingItemBegin = 0xF1191A0u;
    static constexpr int kSlot_OnDraggingItemBegin = 35;
    static constexpr ::std::uintptr_t kRva_OnDraggingItemEnd = 0xF1192F0u;
    static constexpr int kSlot_OnDraggingItemEnd = 36;
    static constexpr ::std::uintptr_t kRva_OnClickEmpty = 0xF119440u;
    static constexpr int kSlot_OnClickEmpty = 37;
    static constexpr ::std::uintptr_t kRva_OnClickEmptyUp = 0xF119490u;
    static constexpr int kSlot_OnClickEmptyUp = 38;
    static constexpr ::std::uintptr_t kRva_SimulateClickItem = 0xF1194E0u;
    static constexpr ::std::uintptr_t kRva_SimulateDraggingItem = 0xF119690u;
    static constexpr ::std::uintptr_t kRva_get_InteractStart = 0xF119840u;
    static constexpr ::std::uintptr_t kRva_set_InteractStart = 0xF119850u;
    static constexpr ::std::uintptr_t kRva_m_UIPuzzleCommonSetInteractOn = 0xF119860u;
    static constexpr ::std::uintptr_t kRva_m_UIPuzzleCommonSetInteractOff = 0xF1198F0u;
    static constexpr ::std::uintptr_t kRva_AddSelectableItem = 0xF119980u;
    static constexpr ::std::uintptr_t kRva_AddSelectableItems = 0xF119AA0u;
    static constexpr ::std::uintptr_t kRva_ClearSelectableItems = 0xF119B70u;
    static constexpr ::std::uintptr_t kRva_SetBoard3D = 0xF119BE0u;
    static constexpr ::std::uintptr_t kRva_SetPuzzleColliderCastMode = 0xF119C20u;
    static constexpr ::std::uintptr_t kRva_UseLateUpdateInteract = 0xF119C70u;
    static constexpr ::std::uintptr_t kRva_Use3DJoystickSelect = 0xF119CB0u;
    static constexpr ::std::uintptr_t kRva_RegisterMouseHover = 0xF119CF0u;
    static constexpr ::std::uintptr_t kRva_RegisterSelectItemDrag = 0xF119D30u;
    static constexpr ::std::uintptr_t kRva_RegisterSelectItemUp = 0xF119D70u;
    static constexpr ::std::uintptr_t kRva_RegisterControllerJoyStick = 0xF119DB0u;
    static constexpr ::std::uintptr_t kRva_ReleaseControllerJoyStick = 0xF11AA40u;
    static constexpr ::std::uintptr_t kRva_m_GetBoardLayer = 0xF11AC70u;
    static constexpr ::std::uintptr_t kRva_m_IsCoverByAboveUI = 0xF11ACF0u;
    static constexpr ::std::uintptr_t kRva_m_ProcessOnHover = 0xF117DD0u;
    static constexpr ::std::uintptr_t kRva_m_ProcessOnClick = 0xF1169F0u;
    static constexpr ::std::uintptr_t kRva_m_ProcessOnClickUp = 0xF1175D0u;
    static constexpr ::std::uintptr_t kRva_m_ProcessOnDrag = 0xF117230u;
    static constexpr ::std::uintptr_t kRva_m_ProcessOnDragBegin = 0xF116E90u;
    static constexpr ::std::uintptr_t kRva_m_ProcessOnDragEnd = 0xF117A70u;
    static constexpr ::std::uintptr_t kRva_m_CastCollider2Item = 0xF11ADF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InteractPuzzleBoardBase_TypeDefinitionIndex = 83255u;
#pragma pack(push, 1)
class InteractPuzzleBoardBase : public ::RPG::Client::Prop::PuzzleBoardBase {
public:
    ::System::Boolean m_InteractStart_k_u_BackingField; // 0x48
    ::System::Boolean m_IsUILayerBoard; // 0x49
    ::std::uint8_t _pad_0x4A[0x6];
    ::RPG::Client::Prop::InteractPuzzleItemBase* m_HoverItem; // 0x50
    ::RPG::Client::Prop::InteractPuzzleItemBase* m_SelectItem; // 0x58
    ::UnityEngine::Vector3 m_DragStartMousePosition; // 0x60
    ::System::Boolean m_UseLateUpdateInteract; // 0x6C
    ::System::Boolean m_IsNeedMouseHover; // 0x6D
    ::System::Boolean m_IsNeedDragSelectItem; // 0x6E
    ::System::Boolean m_IsNeedSelectItemUp; // 0x6F
    ::System::Boolean m_Is3DJoystickSelect; // 0x70
    ::std::uint8_t _pad_0x71[0x3];
    ::RPG::Client::Prop::PuzzleColliderCastMode m_PuzzleColliderCastMode; // 0x74
    ::UnityEngine::EventSystems::PointerEventData* m_Pointer; // 0x78
    ::Il2CppList<::UnityEngine::EventSystems::RaycastResult>* m_UIRaycastResult; // 0x80
    ::Il2CppList<::RPG::Client::Prop::InteractPuzzleItemBase*>* m_SelectableItems; // 0x88
    ::System::Boolean m_IsDraggingStart; // 0x90
    ::System::Boolean m_IsMouseButtonDown; // 0x91
    ::System::Boolean m_IsPressJoystick; // 0x92
    ::std::uint8_t _pad_0x93[0x1];
    ::System::Int32 m_InputToken; // 0x94
    ::System::Int32 m_ReleaseInputToken; // 0x98
    ::System::Int32 m_JoystickConfirmToken; // 0x9C
    ::System::Int32 m_JoystickCancelToken; // 0xA0
    ::System::Int32 m_JoystickXToken; // 0xA4
    ::System::Int32 m_JoystickYToken; // 0xA8
    ::System::Int32 m_JoystickMenuOptionToken; // 0xAC
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Single* StaticGet_MIN_DRAG_DISTANCE() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(InteractPuzzleBoardBase_TypeDefinitionIndex, 0x11F80u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF11AF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF11B0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_InitPuzzle = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*);
    struct Hook_InitPuzzle { static constexpr ::std::uintptr_t rva = 0xF116260u; static constexpr int slot = 5; static constexpr ::std::string_view name = "InitPuzzle"; using Fn = Fn_InitPuzzle; };
    ::System::Void InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_INITPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_INITPUZZLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_OnQuit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnQuit { static constexpr ::std::uintptr_t rva = 0xF116370u; static constexpr int slot = 19; static constexpr ::std::string_view name = "OnQuit"; using Fn = Fn_OnQuit; };
    ::System::Void OnQuit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_ONQUIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_ONQUIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnQuit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_OnFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnFinish { static constexpr ::std::uintptr_t rva = 0xF111B90u; static constexpr int slot = 20; static constexpr ::std::string_view name = "OnFinish"; using Fn = Fn_OnFinish; };
    ::System::Void OnFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_ONFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_ONFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnFinish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_OnPuzzleInteractUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnPuzzleInteractUpdate { static constexpr ::std::uintptr_t rva = 0xF116400u; static constexpr int slot = 21; static constexpr ::std::string_view name = "OnPuzzleInteractUpdate"; using Fn = Fn_OnPuzzleInteractUpdate; };
    ::System::Void OnPuzzleInteractUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_ONPUZZLEINTERACTUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_ONPUZZLEINTERACTUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPuzzleInteractUpdate(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_ClearInteractState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearInteractState { static constexpr ::std::uintptr_t rva = 0xF118220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearInteractState"; using Fn = Fn_ClearInteractState; };
    ::System::Void ClearInteractState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_CLEARINTERACTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_CLEARINTERACTSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF118270u; static constexpr int slot = 22; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Update() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_LateUpdatePuzzle = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateUpdatePuzzle { static constexpr ::std::uintptr_t rva = 0xF118350u; static constexpr int slot = 10; static constexpr ::std::string_view name = "LateUpdatePuzzle"; using Fn = Fn_LateUpdatePuzzle; };
    ::System::Void LateUpdatePuzzle(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_LATEUPDATEPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_LATEUPDATEPUZZLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LateUpdatePuzzle(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF118440u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_GetNextItemByDirection = ::RPG::Client::Prop::InteractPuzzleItemBase* (*)(void*, ::RPG::Client::Prop::InteractPuzzleItemBase*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetNextItemByDirection { static constexpr ::std::uintptr_t rva = 0xF1185A0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "GetNextItemByDirection"; using Fn = Fn_GetNextItemByDirection; };
    ::RPG::Client::Prop::InteractPuzzleItemBase* GetNextItemByDirection(::RPG::Client::Prop::InteractPuzzleItemBase* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_GETNEXTITEMBYDIRECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::InteractPuzzleItemBase* (*)(void*, ::RPG::Client::Prop::InteractPuzzleItemBase*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_GETNEXTITEMBYDIRECTION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::RPG::Client::Prop::InteractPuzzleItemBase* CallVirtual_GetNextItemByDirection(::RPG::Client::Prop::InteractPuzzleItemBase* a1, ::UnityEngine::Vector3 a2) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Prop::InteractPuzzleItemBase*>(reinterpret_cast<::Il2CppObject*>(this), 23, a1, a2);
    }
    using Fn_OnControllerJoystickInput = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_OnControllerJoystickInput { static constexpr ::std::uintptr_t rva = 0xF1189B0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "OnControllerJoystickInput"; using Fn = Fn_OnControllerJoystickInput; };
    ::System::Void OnControllerJoystickInput(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_ONCONTROLLERJOYSTICKINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_ONCONTROLLERJOYSTICKINPUT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnControllerJoystickInput(::System::Single a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1, a2);
    }
    using Fn_OnControllerJoystickRelease = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnControllerJoystickRelease { static constexpr ::std::uintptr_t rva = 0xF118C20u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OnControllerJoystickRelease"; using Fn = Fn_OnControllerJoystickRelease; };
    ::System::Void OnControllerJoystickRelease(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_ONCONTROLLERJOYSTICKRELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_ONCONTROLLERJOYSTICKRELEASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnControllerJoystickRelease() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_OnControllerPressMenuConfirm = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnControllerPressMenuConfirm { static constexpr ::std::uintptr_t rva = 0xF118C70u; static constexpr int slot = 26; static constexpr ::std::string_view name = "OnControllerPressMenuConfirm"; using Fn = Fn_OnControllerPressMenuConfirm; };
    ::System::Void OnControllerPressMenuConfirm(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_ONCONTROLLERPRESSMENUCONFIRM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_ONCONTROLLERPRESSMENUCONFIRM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnControllerPressMenuConfirm() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_OnControllerPressMenuCancel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnControllerPressMenuCancel { static constexpr ::std::uintptr_t rva = 0xF118D30u; static constexpr int slot = 27; static constexpr ::std::string_view name = "OnControllerPressMenuCancel"; using Fn = Fn_OnControllerPressMenuCancel; };
    ::System::Void OnControllerPressMenuCancel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_ONCONTROLLERPRESSMENUCANCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_ONCONTROLLERPRESSMENUCANCEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnControllerPressMenuCancel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_OnControllerPressX = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnControllerPressX { static constexpr ::std::uintptr_t rva = 0xF118D70u; static constexpr int slot = 28; static constexpr ::std::string_view name = "OnControllerPressX"; using Fn = Fn_OnControllerPressX; };
    ::System::Void OnControllerPressX(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_ONCONTROLLERPRESSX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_ONCONTROLLERPRESSX_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnControllerPressX() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_OnControllerPressY = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnControllerPressY { static constexpr ::std::uintptr_t rva = 0xF118DB0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "OnControllerPressY"; using Fn = Fn_OnControllerPressY; };
    ::System::Void OnControllerPressY(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_ONCONTROLLERPRESSY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_ONCONTROLLERPRESSY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnControllerPressY() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_OnControllerPressMenu = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnControllerPressMenu { static constexpr ::std::uintptr_t rva = 0xF118DF0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "OnControllerPressMenu"; using Fn = Fn_OnControllerPressMenu; };
    ::System::Void OnControllerPressMenu(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_ONCONTROLLERPRESSMENU_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_ONCONTROLLERPRESSMENU_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnControllerPressMenu() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_OnHoverItem = ::System::Void (*)(void*, ::RPG::Client::Prop::InteractPuzzleItemBase*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnHoverItem { static constexpr ::std::uintptr_t rva = 0xF118E30u; static constexpr int slot = 31; static constexpr ::std::string_view name = "OnHoverItem"; using Fn = Fn_OnHoverItem; };
    ::System::Void OnHoverItem(::RPG::Client::Prop::InteractPuzzleItemBase* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_ONHOVERITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::InteractPuzzleItemBase*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_ONHOVERITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnHoverItem(::RPG::Client::Prop::InteractPuzzleItemBase* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31, a1, a2);
    }
    using Fn_OnSelectItem = ::System::Void (*)(void*, ::RPG::Client::Prop::InteractPuzzleItemBase*, const ::MethodInfo*);
    struct Hook_OnSelectItem { static constexpr ::std::uintptr_t rva = 0xF118E90u; static constexpr int slot = 32; static constexpr ::std::string_view name = "OnSelectItem"; using Fn = Fn_OnSelectItem; };
    ::System::Void OnSelectItem(::RPG::Client::Prop::InteractPuzzleItemBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_ONSELECTITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::InteractPuzzleItemBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_ONSELECTITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSelectItem(::RPG::Client::Prop::InteractPuzzleItemBase* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32, a1);
    }
    using Fn_OnSelectItemUp = ::System::Void (*)(void*, ::RPG::Client::Prop::InteractPuzzleItemBase*, const ::MethodInfo*);
    struct Hook_OnSelectItemUp { static constexpr ::std::uintptr_t rva = 0xF118F60u; static constexpr int slot = 33; static constexpr ::std::string_view name = "OnSelectItemUp"; using Fn = Fn_OnSelectItemUp; };
    ::System::Void OnSelectItemUp(::RPG::Client::Prop::InteractPuzzleItemBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_ONSELECTITEMUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::InteractPuzzleItemBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_ONSELECTITEMUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSelectItemUp(::RPG::Client::Prop::InteractPuzzleItemBase* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33, a1);
    }
    using Fn_OnDraggingItem = ::System::Void (*)(void*, ::RPG::Client::Prop::InteractPuzzleItemBase*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_OnDraggingItem { static constexpr ::std::uintptr_t rva = 0xF119050u; static constexpr int slot = 34; static constexpr ::std::string_view name = "OnDraggingItem"; using Fn = Fn_OnDraggingItem; };
    ::System::Void OnDraggingItem(::RPG::Client::Prop::InteractPuzzleItemBase* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_ONDRAGGINGITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::InteractPuzzleItemBase*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_ONDRAGGINGITEM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDraggingItem(::RPG::Client::Prop::InteractPuzzleItemBase* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1, a2, a3);
    }
    using Fn_OnDraggingItemBegin = ::System::Void (*)(void*, ::RPG::Client::Prop::InteractPuzzleItemBase*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_OnDraggingItemBegin { static constexpr ::std::uintptr_t rva = 0xF1191A0u; static constexpr int slot = 35; static constexpr ::std::string_view name = "OnDraggingItemBegin"; using Fn = Fn_OnDraggingItemBegin; };
    ::System::Void OnDraggingItemBegin(::RPG::Client::Prop::InteractPuzzleItemBase* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_ONDRAGGINGITEMBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::InteractPuzzleItemBase*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_ONDRAGGINGITEMBEGIN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDraggingItemBegin(::RPG::Client::Prop::InteractPuzzleItemBase* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35, a1, a2, a3);
    }
    using Fn_OnDraggingItemEnd = ::System::Void (*)(void*, ::RPG::Client::Prop::InteractPuzzleItemBase*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_OnDraggingItemEnd { static constexpr ::std::uintptr_t rva = 0xF1192F0u; static constexpr int slot = 36; static constexpr ::std::string_view name = "OnDraggingItemEnd"; using Fn = Fn_OnDraggingItemEnd; };
    ::System::Void OnDraggingItemEnd(::RPG::Client::Prop::InteractPuzzleItemBase* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_ONDRAGGINGITEMEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::InteractPuzzleItemBase*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_ONDRAGGINGITEMEND_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDraggingItemEnd(::RPG::Client::Prop::InteractPuzzleItemBase* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36, a1, a2, a3);
    }
    using Fn_OnClickEmpty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnClickEmpty { static constexpr ::std::uintptr_t rva = 0xF119440u; static constexpr int slot = 37; static constexpr ::std::string_view name = "OnClickEmpty"; using Fn = Fn_OnClickEmpty; };
    ::System::Void OnClickEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_ONCLICKEMPTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_ONCLICKEMPTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnClickEmpty() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_OnClickEmptyUp = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnClickEmptyUp { static constexpr ::std::uintptr_t rva = 0xF119490u; static constexpr int slot = 38; static constexpr ::std::string_view name = "OnClickEmptyUp"; using Fn = Fn_OnClickEmptyUp; };
    ::System::Void OnClickEmptyUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_ONCLICKEMPTYUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_ONCLICKEMPTYUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnClickEmptyUp() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_SimulateClickItem = ::System::Void (*)(void*, ::RPG::Client::Prop::InteractPuzzleItemBase*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SimulateClickItem { static constexpr ::std::uintptr_t rva = 0xF1194E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SimulateClickItem"; using Fn = Fn_SimulateClickItem; };
    ::System::Void SimulateClickItem(::RPG::Client::Prop::InteractPuzzleItemBase* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_SIMULATECLICKITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::InteractPuzzleItemBase*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_SIMULATECLICKITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SimulateDraggingItem = ::System::Void (*)(void*, ::RPG::Client::Prop::InteractPuzzleItemBase*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SimulateDraggingItem { static constexpr ::std::uintptr_t rva = 0xF119690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SimulateDraggingItem"; using Fn = Fn_SimulateDraggingItem; };
    ::System::Void SimulateDraggingItem(::RPG::Client::Prop::InteractPuzzleItemBase* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_SIMULATEDRAGGINGITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::InteractPuzzleItemBase*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_SIMULATEDRAGGINGITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_InteractStart = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_InteractStart { static constexpr ::std::uintptr_t rva = 0xF119840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InteractStart"; using Fn = Fn_get_InteractStart; };
    ::System::Boolean get_InteractStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_GET_INTERACTSTART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_GET_INTERACTSTART_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InteractStart = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_InteractStart { static constexpr ::std::uintptr_t rva = 0xF119850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InteractStart"; using Fn = Fn_set_InteractStart; };
    ::System::Void set_InteractStart(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_SET_INTERACTSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_SET_INTERACTSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UIPuzzleCommonSetInteractOn = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_UIPuzzleCommonSetInteractOn { static constexpr ::std::uintptr_t rva = 0xF119860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UIPuzzleCommonSetInteractOn"; using Fn = Fn_m_UIPuzzleCommonSetInteractOn; };
    ::System::Void m_UIPuzzleCommonSetInteractOn(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_UIPUZZLECOMMONSETINTERACTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_UIPUZZLECOMMONSETINTERACTON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UIPuzzleCommonSetInteractOff = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_UIPuzzleCommonSetInteractOff { static constexpr ::std::uintptr_t rva = 0xF1198F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UIPuzzleCommonSetInteractOff"; using Fn = Fn_m_UIPuzzleCommonSetInteractOff; };
    ::System::Void m_UIPuzzleCommonSetInteractOff(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_UIPUZZLECOMMONSETINTERACTOFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_UIPUZZLECOMMONSETINTERACTOFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddSelectableItem = ::System::Void (*)(void*, ::RPG::Client::Prop::InteractPuzzleItemBase*, const ::MethodInfo*);
    struct Hook_AddSelectableItem { static constexpr ::std::uintptr_t rva = 0xF119980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddSelectableItem"; using Fn = Fn_AddSelectableItem; };
    ::System::Void AddSelectableItem(::RPG::Client::Prop::InteractPuzzleItemBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_ADDSELECTABLEITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::InteractPuzzleItemBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_ADDSELECTABLEITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddSelectableItems = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::Prop::InteractPuzzleItemBase*>*, const ::MethodInfo*);
    struct Hook_AddSelectableItems { static constexpr ::std::uintptr_t rva = 0xF119AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddSelectableItems"; using Fn = Fn_AddSelectableItems; };
    ::System::Void AddSelectableItems(::Il2CppList<::RPG::Client::Prop::InteractPuzzleItemBase*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_ADDSELECTABLEITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::Prop::InteractPuzzleItemBase*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_ADDSELECTABLEITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearSelectableItems = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearSelectableItems { static constexpr ::std::uintptr_t rva = 0xF119B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearSelectableItems"; using Fn = Fn_ClearSelectableItems; };
    ::System::Void ClearSelectableItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_CLEARSELECTABLEITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_CLEARSELECTABLEITEMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetBoard3D = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetBoard3D { static constexpr ::std::uintptr_t rva = 0xF119BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBoard3D"; using Fn = Fn_SetBoard3D; };
    ::System::Void SetBoard3D(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_SETBOARD3D_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_SETBOARD3D_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetPuzzleColliderCastMode = ::System::Void (*)(void*, ::RPG::Client::Prop::PuzzleColliderCastMode, const ::MethodInfo*);
    struct Hook_SetPuzzleColliderCastMode { static constexpr ::std::uintptr_t rva = 0xF119C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPuzzleColliderCastMode"; using Fn = Fn_SetPuzzleColliderCastMode; };
    ::System::Void SetPuzzleColliderCastMode(::RPG::Client::Prop::PuzzleColliderCastMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_SETPUZZLECOLLIDERCASTMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::PuzzleColliderCastMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_SETPUZZLECOLLIDERCASTMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UseLateUpdateInteract = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UseLateUpdateInteract { static constexpr ::std::uintptr_t rva = 0xF119C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UseLateUpdateInteract"; using Fn = Fn_UseLateUpdateInteract; };
    ::System::Void UseLateUpdateInteract(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_USELATEUPDATEINTERACT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_USELATEUPDATEINTERACT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Use3DJoystickSelect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Use3DJoystickSelect { static constexpr ::std::uintptr_t rva = 0xF119CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Use3DJoystickSelect"; using Fn = Fn_Use3DJoystickSelect; };
    ::System::Void Use3DJoystickSelect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_USE3DJOYSTICKSELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_USE3DJOYSTICKSELECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterMouseHover = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RegisterMouseHover { static constexpr ::std::uintptr_t rva = 0xF119CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterMouseHover"; using Fn = Fn_RegisterMouseHover; };
    ::System::Void RegisterMouseHover(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_REGISTERMOUSEHOVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_REGISTERMOUSEHOVER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterSelectItemDrag = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RegisterSelectItemDrag { static constexpr ::std::uintptr_t rva = 0xF119D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterSelectItemDrag"; using Fn = Fn_RegisterSelectItemDrag; };
    ::System::Void RegisterSelectItemDrag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_REGISTERSELECTITEMDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_REGISTERSELECTITEMDRAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterSelectItemUp = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RegisterSelectItemUp { static constexpr ::std::uintptr_t rva = 0xF119D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterSelectItemUp"; using Fn = Fn_RegisterSelectItemUp; };
    ::System::Void RegisterSelectItemUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_REGISTERSELECTITEMUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_REGISTERSELECTITEMUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterControllerJoyStick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RegisterControllerJoyStick { static constexpr ::std::uintptr_t rva = 0xF119DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterControllerJoyStick"; using Fn = Fn_RegisterControllerJoyStick; };
    ::System::Void RegisterControllerJoyStick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_REGISTERCONTROLLERJOYSTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_REGISTERCONTROLLERJOYSTICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReleaseControllerJoyStick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReleaseControllerJoyStick { static constexpr ::std::uintptr_t rva = 0xF11AA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseControllerJoyStick"; using Fn = Fn_ReleaseControllerJoyStick; };
    ::System::Void ReleaseControllerJoyStick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_RELEASECONTROLLERJOYSTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_RELEASECONTROLLERJOYSTICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetBoardLayer = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetBoardLayer { static constexpr ::std::uintptr_t rva = 0xF11AC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetBoardLayer"; using Fn = Fn_m_GetBoardLayer; };
    ::System::Int32 m_GetBoardLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_GETBOARDLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_GETBOARDLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsCoverByAboveUI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsCoverByAboveUI { static constexpr ::std::uintptr_t rva = 0xF11ACF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsCoverByAboveUI"; using Fn = Fn_m_IsCoverByAboveUI; };
    ::System::Boolean m_IsCoverByAboveUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_ISCOVERBYABOVEUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_ISCOVERBYABOVEUI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ProcessOnHover = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Ray, const ::MethodInfo*);
    struct Hook_m_ProcessOnHover { static constexpr ::std::uintptr_t rva = 0xF117DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessOnHover"; using Fn = Fn_m_ProcessOnHover; };
    ::System::Void m_ProcessOnHover(::UnityEngine::Vector3 a1, ::UnityEngine::Ray a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_PROCESSONHOVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Ray, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_PROCESSONHOVER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ProcessOnClick = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Ray, const ::MethodInfo*);
    struct Hook_m_ProcessOnClick { static constexpr ::std::uintptr_t rva = 0xF1169F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessOnClick"; using Fn = Fn_m_ProcessOnClick; };
    ::System::Void m_ProcessOnClick(::UnityEngine::Vector3 a1, ::UnityEngine::Ray a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_PROCESSONCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Ray, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_PROCESSONCLICK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ProcessOnClickUp = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Ray, const ::MethodInfo*);
    struct Hook_m_ProcessOnClickUp { static constexpr ::std::uintptr_t rva = 0xF1175D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessOnClickUp"; using Fn = Fn_m_ProcessOnClickUp; };
    ::System::Void m_ProcessOnClickUp(::UnityEngine::Vector3 a1, ::UnityEngine::Ray a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_PROCESSONCLICKUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Ray, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_PROCESSONCLICKUP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ProcessOnDrag = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Ray, const ::MethodInfo*);
    struct Hook_m_ProcessOnDrag { static constexpr ::std::uintptr_t rva = 0xF117230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessOnDrag"; using Fn = Fn_m_ProcessOnDrag; };
    ::System::Void m_ProcessOnDrag(::UnityEngine::Vector3 a1, ::UnityEngine::Ray a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_PROCESSONDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Ray, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_PROCESSONDRAG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ProcessOnDragBegin = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Ray, const ::MethodInfo*);
    struct Hook_m_ProcessOnDragBegin { static constexpr ::std::uintptr_t rva = 0xF116E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessOnDragBegin"; using Fn = Fn_m_ProcessOnDragBegin; };
    ::System::Void m_ProcessOnDragBegin(::UnityEngine::Vector3 a1, ::UnityEngine::Ray a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_PROCESSONDRAGBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Ray, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_PROCESSONDRAGBEGIN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ProcessOnDragEnd = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Ray, const ::MethodInfo*);
    struct Hook_m_ProcessOnDragEnd { static constexpr ::std::uintptr_t rva = 0xF117A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessOnDragEnd"; using Fn = Fn_m_ProcessOnDragEnd; };
    ::System::Void m_ProcessOnDragEnd(::UnityEngine::Vector3 a1, ::UnityEngine::Ray a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_PROCESSONDRAGEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Ray, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_PROCESSONDRAGEND_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CastCollider2Item = ::RPG::Client::Prop::InteractPuzzleItemBase* (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_m_CastCollider2Item { static constexpr ::std::uintptr_t rva = 0xF11ADF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CastCollider2Item"; using Fn = Fn_m_CastCollider2Item; };
    ::RPG::Client::Prop::InteractPuzzleItemBase* m_CastCollider2Item(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_CASTCOLLIDER2ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::InteractPuzzleItemBase* (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_INTERACTPUZZLEBOARDBASE_CASTCOLLIDER2ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InteractPuzzleBoardBase) == 0xB0, "InteractPuzzleBoardBase size mismatch");
static_assert(offsetof(InteractPuzzleBoardBase, m_InteractStart_k_u_BackingField) == 0x48, "InteractPuzzleBoardBase.m_InteractStart_k_u_BackingField offset mismatch");
static_assert(offsetof(InteractPuzzleBoardBase, m_IsUILayerBoard) == 0x49, "InteractPuzzleBoardBase.m_IsUILayerBoard offset mismatch");
static_assert(offsetof(InteractPuzzleBoardBase, m_HoverItem) == 0x50, "InteractPuzzleBoardBase.m_HoverItem offset mismatch");
static_assert(offsetof(InteractPuzzleBoardBase, m_SelectItem) == 0x58, "InteractPuzzleBoardBase.m_SelectItem offset mismatch");
static_assert(offsetof(InteractPuzzleBoardBase, m_DragStartMousePosition) == 0x60, "InteractPuzzleBoardBase.m_DragStartMousePosition offset mismatch");
static_assert(offsetof(InteractPuzzleBoardBase, m_UseLateUpdateInteract) == 0x6C, "InteractPuzzleBoardBase.m_UseLateUpdateInteract offset mismatch");
static_assert(offsetof(InteractPuzzleBoardBase, m_IsNeedMouseHover) == 0x6D, "InteractPuzzleBoardBase.m_IsNeedMouseHover offset mismatch");
static_assert(offsetof(InteractPuzzleBoardBase, m_IsNeedDragSelectItem) == 0x6E, "InteractPuzzleBoardBase.m_IsNeedDragSelectItem offset mismatch");
static_assert(offsetof(InteractPuzzleBoardBase, m_IsNeedSelectItemUp) == 0x6F, "InteractPuzzleBoardBase.m_IsNeedSelectItemUp offset mismatch");
static_assert(offsetof(InteractPuzzleBoardBase, m_Is3DJoystickSelect) == 0x70, "InteractPuzzleBoardBase.m_Is3DJoystickSelect offset mismatch");
static_assert(offsetof(InteractPuzzleBoardBase, m_PuzzleColliderCastMode) == 0x74, "InteractPuzzleBoardBase.m_PuzzleColliderCastMode offset mismatch");
static_assert(offsetof(InteractPuzzleBoardBase, m_Pointer) == 0x78, "InteractPuzzleBoardBase.m_Pointer offset mismatch");
static_assert(offsetof(InteractPuzzleBoardBase, m_UIRaycastResult) == 0x80, "InteractPuzzleBoardBase.m_UIRaycastResult offset mismatch");
static_assert(offsetof(InteractPuzzleBoardBase, m_SelectableItems) == 0x88, "InteractPuzzleBoardBase.m_SelectableItems offset mismatch");
static_assert(offsetof(InteractPuzzleBoardBase, m_IsDraggingStart) == 0x90, "InteractPuzzleBoardBase.m_IsDraggingStart offset mismatch");
static_assert(offsetof(InteractPuzzleBoardBase, m_IsMouseButtonDown) == 0x91, "InteractPuzzleBoardBase.m_IsMouseButtonDown offset mismatch");
static_assert(offsetof(InteractPuzzleBoardBase, m_IsPressJoystick) == 0x92, "InteractPuzzleBoardBase.m_IsPressJoystick offset mismatch");
static_assert(offsetof(InteractPuzzleBoardBase, m_InputToken) == 0x94, "InteractPuzzleBoardBase.m_InputToken offset mismatch");
static_assert(offsetof(InteractPuzzleBoardBase, m_ReleaseInputToken) == 0x98, "InteractPuzzleBoardBase.m_ReleaseInputToken offset mismatch");
static_assert(offsetof(InteractPuzzleBoardBase, m_JoystickConfirmToken) == 0x9C, "InteractPuzzleBoardBase.m_JoystickConfirmToken offset mismatch");
static_assert(offsetof(InteractPuzzleBoardBase, m_JoystickCancelToken) == 0xA0, "InteractPuzzleBoardBase.m_JoystickCancelToken offset mismatch");
static_assert(offsetof(InteractPuzzleBoardBase, m_JoystickXToken) == 0xA4, "InteractPuzzleBoardBase.m_JoystickXToken offset mismatch");
static_assert(offsetof(InteractPuzzleBoardBase, m_JoystickYToken) == 0xA8, "InteractPuzzleBoardBase.m_JoystickYToken offset mismatch");
static_assert(offsetof(InteractPuzzleBoardBase, m_JoystickMenuOptionToken) == 0xAC, "InteractPuzzleBoardBase.m_JoystickMenuOptionToken offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
