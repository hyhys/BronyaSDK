#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_EVENTS_PERSISTENTCALLGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0x21592630)
#define UNITYENGINE_EVENTS_PERSISTENTCALLGROUP_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x21592670)
#define UNITYENGINE_EVENTS_PERSISTENTCALLGROUP_GETLISTENER_OFFSET UNITYSDK_OFFSET(0x21592690)
#define UNITYENGINE_EVENTS_PERSISTENTCALLGROUP_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x215926E0)

namespace UnityEngine::Events {
namespace offsets {
struct PersistentCallGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4488u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Calls = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21592630u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0x21592670u;
    static constexpr ::std::uintptr_t kRva_GetListener = 0x21592690u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x215926E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PersistentCallGroup_TypeDefinitionIndex = 4488u;
#pragma pack(push, 1)
class PersistentCallGroup : public ::Il2CppObject {
public:
    ::Il2CppList<::UnityEngine::Events::PersistentCall*>* m_Calls; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21592630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTS_PERSISTENTCALLGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTS_PERSISTENTCALLGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0x21592670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTS_PERSISTENTCALLGROUP_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTS_PERSISTENTCALLGROUP_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetListener = ::UnityEngine::Events::PersistentCall* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetListener { static constexpr ::std::uintptr_t rva = 0x21592690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetListener"; using Fn = Fn_GetListener; };
    ::UnityEngine::Events::PersistentCall* GetListener(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTS_PERSISTENTCALLGROUP_GETLISTENER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Events::PersistentCall* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTS_PERSISTENTCALLGROUP_GETLISTENER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, ::UnityEngine::Events::InvokableCallList*, ::UnityEngine::Events::UnityEventBase*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x215926E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(::UnityEngine::Events::InvokableCallList* a1, ::UnityEngine::Events::UnityEventBase* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTS_PERSISTENTCALLGROUP_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Events::InvokableCallList*, ::UnityEngine::Events::UnityEventBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTS_PERSISTENTCALLGROUP_INITIALIZE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PersistentCallGroup) == 0x18, "PersistentCallGroup size mismatch");
static_assert(offsetof(PersistentCallGroup, m_Calls) == 0x10, "PersistentCallGroup.m_Calls offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Events
