#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/de/DebugActionState__DebugActionKeyType.h"

#define UNITYENGINE_RENDERING_DEBUGACTIONSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x2145EBC0)
#define UNITYENGINE_RENDERING_DEBUGACTIONSTATE_GET_RUNNINGACTION_OFFSET UNITYSDK_OFFSET(0x2145E670)
#define UNITYENGINE_RENDERING_DEBUGACTIONSTATE_SET_RUNNINGACTION_OFFSET UNITYSDK_OFFSET(0x2145E680)
#define UNITYENGINE_RENDERING_DEBUGACTIONSTATE_GET_ACTIONSTATE_OFFSET UNITYSDK_OFFSET(0x2145E690)
#define UNITYENGINE_RENDERING_DEBUGACTIONSTATE_SET_ACTIONSTATE_OFFSET UNITYSDK_OFFSET(0x2145E6A0)
#define UNITYENGINE_RENDERING_DEBUGACTIONSTATE_TRIGGER_OFFSET UNITYSDK_OFFSET(0x2145E6B0)
#define UNITYENGINE_RENDERING_DEBUGACTIONSTATE_TRIGGERWITHBUTTON_OFFSET UNITYSDK_OFFSET(0x2145E710)
#define UNITYENGINE_RENDERING_DEBUGACTIONSTATE_TRIGGERWITHAXIS_OFFSET UNITYSDK_OFFSET(0x2145E790)
#define UNITYENGINE_RENDERING_DEBUGACTIONSTATE_TRIGGERWITHKEY_OFFSET UNITYSDK_OFFSET(0x2145E800)
#define UNITYENGINE_RENDERING_DEBUGACTIONSTATE_RESET_OFFSET UNITYSDK_OFFSET(0x2145E880)
#define UNITYENGINE_RENDERING_DEBUGACTIONSTATE_UPDATE_OFFSET UNITYSDK_OFFSET(0x2145E8A0)

namespace UnityEngine::Rendering {
namespace offsets {
struct DebugActionState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37205u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PressedKeys = 0x10u;
    static constexpr ::std::size_t kField_m_PressedButtons = 0x18u;
    static constexpr ::std::size_t kField_m_TriggerPressedUp = 0x20u;
    static constexpr ::std::size_t kField_m_PressedAxis = 0x28u;
    static constexpr ::std::size_t kField_m_Timer = 0x30u;
    static constexpr ::std::size_t kField_m_Type = 0x34u;
    static constexpr ::std::size_t kField__runningAction_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField__actionState_k_u_BackingField = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2145EBC0u;
    static constexpr ::std::uintptr_t kRva_get_runningAction = 0x2145E670u;
    static constexpr ::std::uintptr_t kRva_set_runningAction = 0x2145E680u;
    static constexpr ::std::uintptr_t kRva_get_actionState = 0x2145E690u;
    static constexpr ::std::uintptr_t kRva_set_actionState = 0x2145E6A0u;
    static constexpr ::std::uintptr_t kRva_Trigger = 0x2145E6B0u;
    static constexpr ::std::uintptr_t kRva_TriggerWithButton = 0x2145E710u;
    static constexpr ::std::uintptr_t kRva_TriggerWithAxis = 0x2145E790u;
    static constexpr ::std::uintptr_t kRva_TriggerWithKey = 0x2145E800u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x2145E880u;
    static constexpr ::std::uintptr_t kRva_Update = 0x2145E8A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugActionState_TypeDefinitionIndex = 37205u;
#pragma pack(push, 1)
class DebugActionState : public ::Il2CppObject {
public:
    using DebugActionKeyType = ::UnityEngine::Rendering::DebugActionState__DebugActionKeyType;
    ::Il2CppArray<::UnityEngine::KeyCode>* m_PressedKeys; // 0x10
    ::Il2CppArray<::System::String*>* m_PressedButtons; // 0x18
    ::Il2CppArray<::System::Boolean>* m_TriggerPressedUp; // 0x20
    ::System::String* m_PressedAxis; // 0x28
    ::System::Single m_Timer; // 0x30
    ::UnityEngine::Rendering::DebugActionState__DebugActionKeyType m_Type; // 0x34
    ::System::Boolean _runningAction_k_u_BackingField; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::Single _actionState_k_u_BackingField; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2145EBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGACTIONSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGACTIONSTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_runningAction = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_runningAction { static constexpr ::std::uintptr_t rva = 0x2145E670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_runningAction"; using Fn = Fn_get_runningAction; };
    ::System::Boolean get_runningAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGACTIONSTATE_GET_RUNNINGACTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGACTIONSTATE_GET_RUNNINGACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_runningAction = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_runningAction { static constexpr ::std::uintptr_t rva = 0x2145E680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_runningAction"; using Fn = Fn_set_runningAction; };
    ::System::Void set_runningAction(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGACTIONSTATE_SET_RUNNINGACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGACTIONSTATE_SET_RUNNINGACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_actionState = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_actionState { static constexpr ::std::uintptr_t rva = 0x2145E690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_actionState"; using Fn = Fn_get_actionState; };
    ::System::Single get_actionState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGACTIONSTATE_GET_ACTIONSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGACTIONSTATE_GET_ACTIONSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_actionState = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_actionState { static constexpr ::std::uintptr_t rva = 0x2145E6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_actionState"; using Fn = Fn_set_actionState; };
    ::System::Void set_actionState(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGACTIONSTATE_SET_ACTIONSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGACTIONSTATE_SET_ACTIONSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Trigger = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_Trigger { static constexpr ::std::uintptr_t rva = 0x2145E6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Trigger"; using Fn = Fn_Trigger; };
    ::System::Void Trigger(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGACTIONSTATE_TRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGACTIONSTATE_TRIGGER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TriggerWithButton = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, ::System::Single, const ::MethodInfo*);
    struct Hook_TriggerWithButton { static constexpr ::std::uintptr_t rva = 0x2145E710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerWithButton"; using Fn = Fn_TriggerWithButton; };
    ::System::Void TriggerWithButton(::Il2CppArray<::System::String*>* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGACTIONSTATE_TRIGGERWITHBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGACTIONSTATE_TRIGGERWITHBUTTON_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TriggerWithAxis = ::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_TriggerWithAxis { static constexpr ::std::uintptr_t rva = 0x2145E790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerWithAxis"; using Fn = Fn_TriggerWithAxis; };
    ::System::Void TriggerWithAxis(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGACTIONSTATE_TRIGGERWITHAXIS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGACTIONSTATE_TRIGGERWITHAXIS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TriggerWithKey = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::KeyCode>*, ::System::Single, const ::MethodInfo*);
    struct Hook_TriggerWithKey { static constexpr ::std::uintptr_t rva = 0x2145E800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerWithKey"; using Fn = Fn_TriggerWithKey; };
    ::System::Void TriggerWithKey(::Il2CppArray<::UnityEngine::KeyCode>* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGACTIONSTATE_TRIGGERWITHKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::KeyCode>*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGACTIONSTATE_TRIGGERWITHKEY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x2145E880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGACTIONSTATE_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGACTIONSTATE_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::UnityEngine::Rendering::DebugActionDesc*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x2145E8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::UnityEngine::Rendering::DebugActionDesc* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGACTIONSTATE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::DebugActionDesc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGACTIONSTATE_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugActionState) == 0x40, "DebugActionState size mismatch");
static_assert(offsetof(DebugActionState, m_PressedKeys) == 0x10, "DebugActionState.m_PressedKeys offset mismatch");
static_assert(offsetof(DebugActionState, m_PressedButtons) == 0x18, "DebugActionState.m_PressedButtons offset mismatch");
static_assert(offsetof(DebugActionState, m_TriggerPressedUp) == 0x20, "DebugActionState.m_TriggerPressedUp offset mismatch");
static_assert(offsetof(DebugActionState, m_PressedAxis) == 0x28, "DebugActionState.m_PressedAxis offset mismatch");
static_assert(offsetof(DebugActionState, m_Timer) == 0x30, "DebugActionState.m_Timer offset mismatch");
static_assert(offsetof(DebugActionState, m_Type) == 0x34, "DebugActionState.m_Type offset mismatch");
static_assert(offsetof(DebugActionState, _runningAction_k_u_BackingField) == 0x38, "DebugActionState._runningAction_k_u_BackingField offset mismatch");
static_assert(offsetof(DebugActionState, _actionState_k_u_BackingField) == 0x3C, "DebugActionState._actionState_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
