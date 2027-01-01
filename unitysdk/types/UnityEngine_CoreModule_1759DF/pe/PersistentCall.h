#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pe/PersistentListenerMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/un/UnityEventCallState.h"

#define UNITYENGINE_EVENTS_PERSISTENTCALL_CTOR_OFFSET UNITYSDK_OFFSET(0x21592600)
#define UNITYENGINE_EVENTS_PERSISTENTCALL_GET_TARGET_OFFSET UNITYSDK_OFFSET(0x21591750)
#define UNITYENGINE_EVENTS_PERSISTENTCALL_GET_METHODNAME_OFFSET UNITYSDK_OFFSET(0x21591760)
#define UNITYENGINE_EVENTS_PERSISTENTCALL_GET_MODE_OFFSET UNITYSDK_OFFSET(0x21591770)
#define UNITYENGINE_EVENTS_PERSISTENTCALL_GET_ARGUMENTS_OFFSET UNITYSDK_OFFSET(0x21591780)
#define UNITYENGINE_EVENTS_PERSISTENTCALL_SET_CALLSTATE_OFFSET UNITYSDK_OFFSET(0x21591790)
#define UNITYENGINE_EVENTS_PERSISTENTCALL_ISVALID_OFFSET UNITYSDK_OFFSET(0x215917A0)
#define UNITYENGINE_EVENTS_PERSISTENTCALL_GETRUNTIMECALL_OFFSET UNITYSDK_OFFSET(0x215917D0)
#define UNITYENGINE_EVENTS_PERSISTENTCALL_GETOBJECTCALL_OFFSET UNITYSDK_OFFSET(0x21591E10)

namespace UnityEngine::Events {
namespace offsets {
struct PersistentCall_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4487u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Target = 0x10u;
    static constexpr ::std::size_t kField_m_MethodName = 0x18u;
    static constexpr ::std::size_t kField_m_Mode = 0x20u;
    static constexpr ::std::size_t kField_m_Arguments = 0x28u;
    static constexpr ::std::size_t kField_m_CallState = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21592600u;
    static constexpr ::std::uintptr_t kRva_get_target = 0x21591750u;
    static constexpr ::std::uintptr_t kRva_get_methodName = 0x21591760u;
    static constexpr ::std::uintptr_t kRva_get_mode = 0x21591770u;
    static constexpr ::std::uintptr_t kRva_get_arguments = 0x21591780u;
    static constexpr ::std::uintptr_t kRva_set_callState = 0x21591790u;
    static constexpr ::std::uintptr_t kRva_IsValid = 0x215917A0u;
    static constexpr ::std::uintptr_t kRva_GetRuntimeCall = 0x215917D0u;
    static constexpr ::std::uintptr_t kRva_GetObjectCall = 0x21591E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PersistentCall_TypeDefinitionIndex = 4487u;
#pragma pack(push, 1)
class PersistentCall : public ::Il2CppObject {
public:
    ::UnityEngine::Object* m_Target; // 0x10
    ::System::String* m_MethodName; // 0x18
    ::UnityEngine::Events::PersistentListenerMode m_Mode; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::UnityEngine::Events::ArgumentCache* m_Arguments; // 0x28
    ::UnityEngine::Events::UnityEventCallState m_CallState; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21592600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTS_PERSISTENTCALL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTS_PERSISTENTCALL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_target = ::UnityEngine::Object* (*)(void*, const ::MethodInfo*);
    struct Hook_get_target { static constexpr ::std::uintptr_t rva = 0x21591750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_target"; using Fn = Fn_get_target; };
    ::UnityEngine::Object* get_target(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTS_PERSISTENTCALL_GET_TARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTS_PERSISTENTCALL_GET_TARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_methodName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_methodName { static constexpr ::std::uintptr_t rva = 0x21591760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_methodName"; using Fn = Fn_get_methodName; };
    ::System::String* get_methodName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTS_PERSISTENTCALL_GET_METHODNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTS_PERSISTENTCALL_GET_METHODNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_mode = ::UnityEngine::Events::PersistentListenerMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_mode { static constexpr ::std::uintptr_t rva = 0x21591770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_mode"; using Fn = Fn_get_mode; };
    ::UnityEngine::Events::PersistentListenerMode get_mode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTS_PERSISTENTCALL_GET_MODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Events::PersistentListenerMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTS_PERSISTENTCALL_GET_MODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_arguments = ::UnityEngine::Events::ArgumentCache* (*)(void*, const ::MethodInfo*);
    struct Hook_get_arguments { static constexpr ::std::uintptr_t rva = 0x21591780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_arguments"; using Fn = Fn_get_arguments; };
    ::UnityEngine::Events::ArgumentCache* get_arguments(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTS_PERSISTENTCALL_GET_ARGUMENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Events::ArgumentCache* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTS_PERSISTENTCALL_GET_ARGUMENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_callState = ::System::Void (*)(void*, ::UnityEngine::Events::UnityEventCallState, const ::MethodInfo*);
    struct Hook_set_callState { static constexpr ::std::uintptr_t rva = 0x21591790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_callState"; using Fn = Fn_set_callState; };
    ::System::Void set_callState(::UnityEngine::Events::UnityEventCallState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTS_PERSISTENTCALL_SET_CALLSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Events::UnityEventCallState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTS_PERSISTENTCALL_SET_CALLSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsValid { static constexpr ::std::uintptr_t rva = 0x215917A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValid"; using Fn = Fn_IsValid; };
    ::System::Boolean IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTS_PERSISTENTCALL_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTS_PERSISTENTCALL_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRuntimeCall = ::UnityEngine::Events::BaseInvokableCall* (*)(void*, ::UnityEngine::Events::UnityEventBase*, const ::MethodInfo*);
    struct Hook_GetRuntimeCall { static constexpr ::std::uintptr_t rva = 0x215917D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRuntimeCall"; using Fn = Fn_GetRuntimeCall; };
    ::UnityEngine::Events::BaseInvokableCall* GetRuntimeCall(::UnityEngine::Events::UnityEventBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTS_PERSISTENTCALL_GETRUNTIMECALL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Events::BaseInvokableCall* (*)(void*, ::UnityEngine::Events::UnityEventBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTS_PERSISTENTCALL_GETRUNTIMECALL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetObjectCall = ::UnityEngine::Events::BaseInvokableCall* (*)(::UnityEngine::Object*, ::System::Reflection::MethodInfo_*, ::UnityEngine::Events::ArgumentCache*, const ::MethodInfo*);
    struct Hook_GetObjectCall { static constexpr ::std::uintptr_t rva = 0x21591E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetObjectCall"; using Fn = Fn_GetObjectCall; };
    static ::UnityEngine::Events::BaseInvokableCall* GetObjectCall(::UnityEngine::Object* a1, ::System::Reflection::MethodInfo_* a2, ::UnityEngine::Events::ArgumentCache* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTS_PERSISTENTCALL_GETOBJECTCALL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Events::BaseInvokableCall* (*)(::UnityEngine::Object*, ::System::Reflection::MethodInfo_*, ::UnityEngine::Events::ArgumentCache*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTS_PERSISTENTCALL_GETOBJECTCALL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PersistentCall) == 0x38, "PersistentCall size mismatch");
static_assert(offsetof(PersistentCall, m_Target) == 0x10, "PersistentCall.m_Target offset mismatch");
static_assert(offsetof(PersistentCall, m_MethodName) == 0x18, "PersistentCall.m_MethodName offset mismatch");
static_assert(offsetof(PersistentCall, m_Mode) == 0x20, "PersistentCall.m_Mode offset mismatch");
static_assert(offsetof(PersistentCall, m_Arguments) == 0x28, "PersistentCall.m_Arguments offset mismatch");
static_assert(offsetof(PersistentCall, m_CallState) == 0x30, "PersistentCall.m_CallState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Events
