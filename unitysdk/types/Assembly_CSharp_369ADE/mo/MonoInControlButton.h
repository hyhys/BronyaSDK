#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOINCONTROLBUTTON_CTOR_OFFSET UNITYSDK_OFFSET(0xEC3F030)
#define RPG_CLIENT_MONOINCONTROLBUTTON_CCTOR_OFFSET UNITYSDK_OFFSET(0xEC3F070)
#define RPG_CLIENT_MONOINCONTROLBUTTON_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEC3CF60)
#define RPG_CLIENT_MONOINCONTROLBUTTON_CLEAR_OFFSET UNITYSDK_OFFSET(0xEC3CFE0)
#define RPG_CLIENT_MONOINCONTROLBUTTON_SPAWNED_OFFSET UNITYSDK_OFFSET(0xEC3D1A0)
#define RPG_CLIENT_MONOINCONTROLBUTTON_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xEC3D1E0)
#define RPG_CLIENT_MONOINCONTROLBUTTON_ONAPPLICATIONFOCUS_OFFSET UNITYSDK_OFFSET(0xEC3D260)
#define RPG_CLIENT_MONOINCONTROLBUTTON_ONAPPLICATIONPAUSE_OFFSET UNITYSDK_OFFSET(0xEC3D2D0)
#define RPG_CLIENT_MONOINCONTROLBUTTON_SETACTIONNAME_OFFSET UNITYSDK_OFFSET(0xEC3D340)
#define RPG_CLIENT_MONOINCONTROLBUTTON_HASGAMEPADACTION_OFFSET UNITYSDK_OFFSET(0xEC3D5C0)
#define RPG_CLIENT_MONOINCONTROLBUTTON_RESET_OFFSET UNITYSDK_OFFSET(0xEC3D660)
#define RPG_CLIENT_MONOINCONTROLBUTTON_DOSUBMIT_OFFSET UNITYSDK_OFFSET(0xEC3D6A0)
#define RPG_CLIENT_MONOINCONTROLBUTTON_UPDATE_OFFSET UNITYSDK_OFFSET(0xEC3D940)
#define RPG_CLIENT_MONOINCONTROLBUTTON_DOSUBMIT_OFFSET_2 UNITYSDK_OFFSET(0xEC3E2E0)
#define RPG_CLIENT_MONOINCONTROLBUTTON_ISFIREUP_OFFSET UNITYSDK_OFFSET(0xEC3E680)
#define RPG_CLIENT_MONOINCONTROLBUTTON_ISFIREDOWN_OFFSET UNITYSDK_OFFSET(0xEC3E200)
#define RPG_CLIENT_MONOINCONTROLBUTTON_ISFIREREPEATDOWN_OFFSET UNITYSDK_OFFSET(0xEC3E5A0)
#define RPG_CLIENT_MONOINCONTROLBUTTON_ISACTIONMOUSETYPELEFTBUTTON_OFFSET UNITYSDK_OFFSET(0xEC3E140)
#define RPG_CLIENT_MONOINCONTROLBUTTON_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xEC3E7A0)
#define RPG_CLIENT_MONOINCONTROLBUTTON_ISCOMBOCONTROL_OFFSET UNITYSDK_OFFSET(0xEC3E8B0)
#define RPG_CLIENT_MONOINCONTROLBUTTON_CLEAROTHERCONFLICTACTIONSTATE_OFFSET UNITYSDK_OFFSET(0xEC3E940)
#define RPG_CLIENT_MONOINCONTROLBUTTON_HASREGISTERCOMBOACTIONRELEASED_OFFSET UNITYSDK_OFFSET(0xEC3EA40)
#define RPG_CLIENT_MONOINCONTROLBUTTON_REGISTERCOMBOACTION_OFFSET UNITYSDK_OFFSET(0xEC3D420)
#define RPG_CLIENT_MONOINCONTROLBUTTON_UNREGISTERCOMBOACTION_OFFSET UNITYSDK_OFFSET(0xEC3D040)
#define RPG_CLIENT_MONOINCONTROLBUTTON_ISCOMBOCONTROLRELEASED_OFFSET UNITYSDK_OFFSET(0xEC3EE30)
#define RPG_CLIENT_MONOINCONTROLBUTTON_ISINTERACTABLE_OFFSET UNITYSDK_OFFSET(0xEC3EF00)
#define RPG_CLIENT_MONOINCONTROLBUTTON_GET_ACTIONENABLED_OFFSET UNITYSDK_OFFSET(0xEC3EF70)
#define RPG_CLIENT_MONOINCONTROLBUTTON_SET_ACTIONENABLED_OFFSET UNITYSDK_OFFSET(0xEC3EF80)
#define RPG_CLIENT_MONOINCONTROLBUTTON_GET_SUBMITENABLED_OFFSET UNITYSDK_OFFSET(0xEC3EFF0)
#define RPG_CLIENT_MONOINCONTROLBUTTON_SET_SUBMITENABLED_OFFSET UNITYSDK_OFFSET(0xEC3F000)
#define RPG_CLIENT_MONOINCONTROLBUTTON_GET_ISOWNERTOPPAGEORDIALOGBYGAMEPAD_OFFSET UNITYSDK_OFFSET(0xEC3F010)
#define RPG_CLIENT_MONOINCONTROLBUTTON_SET_ISOWNERTOPPAGEORDIALOGBYGAMEPAD_OFFSET UNITYSDK_OFFSET(0xEC3F020)

namespace RPG::Client {
namespace offsets {
struct MonoInControlButton_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63886u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ActionName = 0x18u;
    static constexpr ::std::size_t kField_RepeatPressEnabled = 0x20u;
    static constexpr ::std::size_t kField_PressDownEnabled = 0x21u;
    static constexpr ::std::size_t kField_RespondWhenSelected = 0x22u;
    static constexpr ::std::size_t kField_NeedTransitionToPressedState = 0x23u;
    static constexpr ::std::size_t kField_InternalActionEnabled = 0x24u;
    static constexpr ::std::size_t kField_m_IsOwnerTopPageOrDialogByGamePad_k_u_BackingField = 0x25u;
    static constexpr ::std::size_t kField_m_ActionEnabled = 0x26u;
    static constexpr ::std::size_t kField_m_ActionEnabledBackup = 0x27u;
    static constexpr ::std::size_t kField_m_SubmitEnabled = 0x28u;
    static constexpr ::std::size_t kField_m_IsCurrentClick = 0x29u;
    static constexpr ::std::size_t kField_m_PlayerAction = 0x30u;
    static constexpr ::std::size_t kField_m_AttackActionName = 0x38u;
    static constexpr ::std::size_t kField_m_CancelActionName = 0x40u;
    static constexpr ::std::size_t kField_m_ControllerGetter = 0x48u;
    static constexpr ::std::size_t kField_m_Controller = 0x50u;
    static constexpr ::std::size_t kField_m_LongPressEvent = 0x58u;
    static constexpr ::std::size_t kField_m_AnimationButton = 0x60u;
    static constexpr ::std::uint32_t kStatic_InControlButtonUpdateMarker = 0x15EA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC3F030u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEC3F070u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEC3CF60u;
    static constexpr ::std::uintptr_t kRva_m_Clear = 0xEC3CFE0u;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xEC3D1A0u;
    static constexpr int kSlot_Spawned = 4;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xEC3D1E0u;
    static constexpr int kSlot_Despawned = 5;
    static constexpr ::std::uintptr_t kRva_OnApplicationFocus = 0xEC3D260u;
    static constexpr ::std::uintptr_t kRva_OnApplicationPause = 0xEC3D2D0u;
    static constexpr ::std::uintptr_t kRva_SetActionName = 0xEC3D340u;
    static constexpr ::std::uintptr_t kRva_HasGamePadAction = 0xEC3D5C0u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xEC3D660u;
    static constexpr ::std::uintptr_t kRva_DoSubmit = 0xEC3D6A0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEC3D940u;
    static constexpr ::std::uintptr_t kRva_m_DoSubmit = 0xEC3E2E0u;
    static constexpr ::std::uintptr_t kRva_m_IsFireUp = 0xEC3E680u;
    static constexpr ::std::uintptr_t kRva_m_IsFireDown = 0xEC3E200u;
    static constexpr ::std::uintptr_t kRva_m_IsFireRepeatDown = 0xEC3E5A0u;
    static constexpr ::std::uintptr_t kRva_m_IsActionMouseTypeLeftButton = 0xEC3E140u;
    static constexpr ::std::uintptr_t kRva_m_IsSelected = 0xEC3E7A0u;
    static constexpr ::std::uintptr_t kRva_m_IsComboControl = 0xEC3E8B0u;
    static constexpr ::std::uintptr_t kRva_m_ClearOtherConflictActionState = 0xEC3E940u;
    static constexpr ::std::uintptr_t kRva_m_HasRegisterComboActionReleased = 0xEC3EA40u;
    static constexpr ::std::uintptr_t kRva_m_RegisterComboAction = 0xEC3D420u;
    static constexpr ::std::uintptr_t kRva_m_UnRegisterComboAction = 0xEC3D040u;
    static constexpr ::std::uintptr_t kRva_IsComboControlReleased = 0xEC3EE30u;
    static constexpr ::std::uintptr_t kRva_IsInteractable = 0xEC3EF00u;
    static constexpr ::std::uintptr_t kRva_get_ActionEnabled = 0xEC3EF70u;
    static constexpr ::std::uintptr_t kRva_set_ActionEnabled = 0xEC3EF80u;
    static constexpr ::std::uintptr_t kRva_get_SubmitEnabled = 0xEC3EFF0u;
    static constexpr ::std::uintptr_t kRva_set_SubmitEnabled = 0xEC3F000u;
    static constexpr ::std::uintptr_t kRva_get_IsOwnerTopPageOrDialogByGamePad = 0xEC3F010u;
    static constexpr ::std::uintptr_t kRva_set_IsOwnerTopPageOrDialogByGamePad = 0xEC3F020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoInControlButton_TypeDefinitionIndex = 63886u;
#pragma pack(push, 1)
class MonoInControlButton : public ::UnityEngine::MonoBehaviour {
public:
    ::System::String* ActionName; // 0x18
    ::System::Boolean RepeatPressEnabled; // 0x20
    ::System::Boolean PressDownEnabled; // 0x21
    ::System::Boolean RespondWhenSelected; // 0x22
    ::System::Boolean NeedTransitionToPressedState; // 0x23
    ::System::Boolean InternalActionEnabled; // 0x24
    ::System::Boolean m_IsOwnerTopPageOrDialogByGamePad_k_u_BackingField; // 0x25
    ::System::Boolean m_ActionEnabled; // 0x26
    ::System::Boolean m_ActionEnabledBackup; // 0x27
    ::System::Boolean m_SubmitEnabled; // 0x28
    ::System::Boolean m_IsCurrentClick; // 0x29
    ::std::uint8_t _pad_0x2A[0x6];
    ::InControl::PlayerAction* m_PlayerAction; // 0x30
    ::System::String* m_AttackActionName; // 0x38
    ::System::String* m_CancelActionName; // 0x40
    ::PBFBCDFNKBE* m_ControllerGetter; // 0x48
    ::RPG::Client::UIController* m_Controller; // 0x50
    ::RPG::Client::LongPressEvent* m_LongPressEvent; // 0x58
    ::RPG::Client::AnimatorButton* m_AnimationButton; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_InControlButtonUpdateMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(MonoInControlButton_TypeDefinitionIndex, 0x15EA0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC3F030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLBUTTON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLBUTTON_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEC3F070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLBUTTON_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLBUTTON_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEC3CF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLBUTTON_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLBUTTON_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Clear { static constexpr ::std::uintptr_t rva = 0xEC3CFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Clear"; using Fn = Fn_m_Clear; };
    ::System::Void m_Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLBUTTON_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLBUTTON_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xEC3D1A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLBUTTON_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLBUTTON_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xEC3D1E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLBUTTON_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLBUTTON_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnApplicationFocus = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnApplicationFocus { static constexpr ::std::uintptr_t rva = 0xEC3D260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnApplicationFocus"; using Fn = Fn_OnApplicationFocus; };
    ::System::Void OnApplicationFocus(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLBUTTON_ONAPPLICATIONFOCUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLBUTTON_ONAPPLICATIONFOCUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnApplicationPause = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnApplicationPause { static constexpr ::std::uintptr_t rva = 0xEC3D2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnApplicationPause"; using Fn = Fn_OnApplicationPause; };
    ::System::Void OnApplicationPause(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLBUTTON_ONAPPLICATIONPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLBUTTON_ONAPPLICATIONPAUSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetActionName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetActionName { static constexpr ::std::uintptr_t rva = 0xEC3D340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetActionName"; using Fn = Fn_SetActionName; };
    ::System::Void SetActionName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLBUTTON_SETACTIONNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLBUTTON_SETACTIONNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasGamePadAction = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasGamePadAction { static constexpr ::std::uintptr_t rva = 0xEC3D5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasGamePadAction"; using Fn = Fn_HasGamePadAction; };
    ::System::Boolean HasGamePadAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLBUTTON_HASGAMEPADACTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLBUTTON_HASGAMEPADACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xEC3D660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLBUTTON_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLBUTTON_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DoSubmit = ::System::Void (*)(::RPG::Client::AnimatorButton*, const ::MethodInfo*);
    struct Hook_DoSubmit { static constexpr ::std::uintptr_t rva = 0xEC3D6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoSubmit"; using Fn = Fn_DoSubmit; };
    static ::System::Void DoSubmit(::RPG::Client::AnimatorButton* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLBUTTON_DOSUBMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::AnimatorButton*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLBUTTON_DOSUBMIT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEC3D940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLBUTTON_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLBUTTON_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DoSubmit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DoSubmit { static constexpr ::std::uintptr_t rva = 0xEC3E2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoSubmit"; using Fn = Fn_m_DoSubmit; };
    ::System::Void m_DoSubmit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLBUTTON_DOSUBMIT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLBUTTON_DOSUBMIT_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsFireUp = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsFireUp { static constexpr ::std::uintptr_t rva = 0xEC3E680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsFireUp"; using Fn = Fn_m_IsFireUp; };
    ::System::Boolean m_IsFireUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLBUTTON_ISFIREUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLBUTTON_ISFIREUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsFireDown = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsFireDown { static constexpr ::std::uintptr_t rva = 0xEC3E200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsFireDown"; using Fn = Fn_m_IsFireDown; };
    ::System::Boolean m_IsFireDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLBUTTON_ISFIREDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLBUTTON_ISFIREDOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsFireRepeatDown = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsFireRepeatDown { static constexpr ::std::uintptr_t rva = 0xEC3E5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsFireRepeatDown"; using Fn = Fn_m_IsFireRepeatDown; };
    ::System::Boolean m_IsFireRepeatDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLBUTTON_ISFIREREPEATDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLBUTTON_ISFIREREPEATDOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsActionMouseTypeLeftButton = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsActionMouseTypeLeftButton { static constexpr ::std::uintptr_t rva = 0xEC3E140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsActionMouseTypeLeftButton"; using Fn = Fn_m_IsActionMouseTypeLeftButton; };
    ::System::Boolean m_IsActionMouseTypeLeftButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLBUTTON_ISACTIONMOUSETYPELEFTBUTTON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLBUTTON_ISACTIONMOUSETYPELEFTBUTTON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsSelected = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsSelected { static constexpr ::std::uintptr_t rva = 0xEC3E7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsSelected"; using Fn = Fn_m_IsSelected; };
    ::System::Boolean m_IsSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLBUTTON_ISSELECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLBUTTON_ISSELECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsComboControl = ::System::Boolean (*)(void*, ::InControl::PlayerAction*, const ::MethodInfo*);
    struct Hook_m_IsComboControl { static constexpr ::std::uintptr_t rva = 0xEC3E8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsComboControl"; using Fn = Fn_m_IsComboControl; };
    ::System::Boolean m_IsComboControl(::InControl::PlayerAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLBUTTON_ISCOMBOCONTROL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::InControl::PlayerAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLBUTTON_ISCOMBOCONTROL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ClearOtherConflictActionState = ::System::Void (*)(void*, ::InControl::PlayerAction*, const ::MethodInfo*);
    struct Hook_m_ClearOtherConflictActionState { static constexpr ::std::uintptr_t rva = 0xEC3E940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearOtherConflictActionState"; using Fn = Fn_m_ClearOtherConflictActionState; };
    ::System::Void m_ClearOtherConflictActionState(::InControl::PlayerAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLBUTTON_CLEAROTHERCONFLICTACTIONSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::PlayerAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLBUTTON_CLEAROTHERCONFLICTACTIONSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HasRegisterComboActionReleased = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_HasRegisterComboActionReleased { static constexpr ::std::uintptr_t rva = 0xEC3EA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasRegisterComboActionReleased"; using Fn = Fn_m_HasRegisterComboActionReleased; };
    ::System::Boolean m_HasRegisterComboActionReleased(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLBUTTON_HASREGISTERCOMBOACTIONRELEASED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLBUTTON_HASREGISTERCOMBOACTIONRELEASED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegisterComboAction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterComboAction { static constexpr ::std::uintptr_t rva = 0xEC3D420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RegisterComboAction"; using Fn = Fn_m_RegisterComboAction; };
    ::System::Void m_RegisterComboAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLBUTTON_REGISTERCOMBOACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLBUTTON_REGISTERCOMBOACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnRegisterComboAction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnRegisterComboAction { static constexpr ::std::uintptr_t rva = 0xEC3D040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnRegisterComboAction"; using Fn = Fn_m_UnRegisterComboAction; };
    ::System::Void m_UnRegisterComboAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLBUTTON_UNREGISTERCOMBOACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLBUTTON_UNREGISTERCOMBOACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsComboControlReleased = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsComboControlReleased { static constexpr ::std::uintptr_t rva = 0xEC3EE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsComboControlReleased"; using Fn = Fn_IsComboControlReleased; };
    ::System::Boolean IsComboControlReleased(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLBUTTON_ISCOMBOCONTROLRELEASED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLBUTTON_ISCOMBOCONTROLRELEASED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsInteractable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInteractable { static constexpr ::std::uintptr_t rva = 0xEC3EF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInteractable"; using Fn = Fn_IsInteractable; };
    ::System::Boolean IsInteractable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLBUTTON_ISINTERACTABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLBUTTON_ISINTERACTABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActionEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActionEnabled { static constexpr ::std::uintptr_t rva = 0xEC3EF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActionEnabled"; using Fn = Fn_get_ActionEnabled; };
    ::System::Boolean get_ActionEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLBUTTON_GET_ACTIONENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLBUTTON_GET_ACTIONENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActionEnabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ActionEnabled { static constexpr ::std::uintptr_t rva = 0xEC3EF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActionEnabled"; using Fn = Fn_set_ActionEnabled; };
    ::System::Void set_ActionEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLBUTTON_SET_ACTIONENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLBUTTON_SET_ACTIONENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SubmitEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubmitEnabled { static constexpr ::std::uintptr_t rva = 0xEC3EFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubmitEnabled"; using Fn = Fn_get_SubmitEnabled; };
    ::System::Boolean get_SubmitEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLBUTTON_GET_SUBMITENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLBUTTON_GET_SUBMITENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SubmitEnabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_SubmitEnabled { static constexpr ::std::uintptr_t rva = 0xEC3F000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SubmitEnabled"; using Fn = Fn_set_SubmitEnabled; };
    ::System::Void set_SubmitEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLBUTTON_SET_SUBMITENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLBUTTON_SET_SUBMITENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsOwnerTopPageOrDialogByGamePad = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOwnerTopPageOrDialogByGamePad { static constexpr ::std::uintptr_t rva = 0xEC3F010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOwnerTopPageOrDialogByGamePad"; using Fn = Fn_get_IsOwnerTopPageOrDialogByGamePad; };
    ::System::Boolean get_IsOwnerTopPageOrDialogByGamePad(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLBUTTON_GET_ISOWNERTOPPAGEORDIALOGBYGAMEPAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLBUTTON_GET_ISOWNERTOPPAGEORDIALOGBYGAMEPAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsOwnerTopPageOrDialogByGamePad = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsOwnerTopPageOrDialogByGamePad { static constexpr ::std::uintptr_t rva = 0xEC3F020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsOwnerTopPageOrDialogByGamePad"; using Fn = Fn_set_IsOwnerTopPageOrDialogByGamePad; };
    ::System::Void set_IsOwnerTopPageOrDialogByGamePad(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLBUTTON_SET_ISOWNERTOPPAGEORDIALOGBYGAMEPAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLBUTTON_SET_ISOWNERTOPPAGEORDIALOGBYGAMEPAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoInControlButton) == 0x68, "MonoInControlButton size mismatch");
static_assert(offsetof(MonoInControlButton, ActionName) == 0x18, "MonoInControlButton.ActionName offset mismatch");
static_assert(offsetof(MonoInControlButton, RepeatPressEnabled) == 0x20, "MonoInControlButton.RepeatPressEnabled offset mismatch");
static_assert(offsetof(MonoInControlButton, PressDownEnabled) == 0x21, "MonoInControlButton.PressDownEnabled offset mismatch");
static_assert(offsetof(MonoInControlButton, RespondWhenSelected) == 0x22, "MonoInControlButton.RespondWhenSelected offset mismatch");
static_assert(offsetof(MonoInControlButton, NeedTransitionToPressedState) == 0x23, "MonoInControlButton.NeedTransitionToPressedState offset mismatch");
static_assert(offsetof(MonoInControlButton, InternalActionEnabled) == 0x24, "MonoInControlButton.InternalActionEnabled offset mismatch");
static_assert(offsetof(MonoInControlButton, m_IsOwnerTopPageOrDialogByGamePad_k_u_BackingField) == 0x25, "MonoInControlButton.m_IsOwnerTopPageOrDialogByGamePad_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoInControlButton, m_ActionEnabled) == 0x26, "MonoInControlButton.m_ActionEnabled offset mismatch");
static_assert(offsetof(MonoInControlButton, m_ActionEnabledBackup) == 0x27, "MonoInControlButton.m_ActionEnabledBackup offset mismatch");
static_assert(offsetof(MonoInControlButton, m_SubmitEnabled) == 0x28, "MonoInControlButton.m_SubmitEnabled offset mismatch");
static_assert(offsetof(MonoInControlButton, m_IsCurrentClick) == 0x29, "MonoInControlButton.m_IsCurrentClick offset mismatch");
static_assert(offsetof(MonoInControlButton, m_PlayerAction) == 0x30, "MonoInControlButton.m_PlayerAction offset mismatch");
static_assert(offsetof(MonoInControlButton, m_AttackActionName) == 0x38, "MonoInControlButton.m_AttackActionName offset mismatch");
static_assert(offsetof(MonoInControlButton, m_CancelActionName) == 0x40, "MonoInControlButton.m_CancelActionName offset mismatch");
static_assert(offsetof(MonoInControlButton, m_ControllerGetter) == 0x48, "MonoInControlButton.m_ControllerGetter offset mismatch");
static_assert(offsetof(MonoInControlButton, m_Controller) == 0x50, "MonoInControlButton.m_Controller offset mismatch");
static_assert(offsetof(MonoInControlButton, m_LongPressEvent) == 0x58, "MonoInControlButton.m_LongPressEvent offset mismatch");
static_assert(offsetof(MonoInControlButton, m_AnimationButton) == 0x60, "MonoInControlButton.m_AnimationButton offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
