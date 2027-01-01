#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_EVENTS_INVOKABLECALLLIST_CTOR_OFFSET UNITYSDK_OFFSET(0x215916D0)
#define UNITYENGINE_EVENTS_INVOKABLECALLLIST_ADDPERSISTENTINVOKABLECALL_OFFSET UNITYSDK_OFFSET(0x21591020)
#define UNITYENGINE_EVENTS_INVOKABLECALLLIST_ADDLISTENER_OFFSET UNITYSDK_OFFSET(0x215910A0)
#define UNITYENGINE_EVENTS_INVOKABLECALLLIST_REMOVELISTENER_OFFSET UNITYSDK_OFFSET(0x21591120)
#define UNITYENGINE_EVENTS_INVOKABLECALLLIST_CLEAR_OFFSET UNITYSDK_OFFSET(0x21591560)
#define UNITYENGINE_EVENTS_INVOKABLECALLLIST_CLEARPERSISTENT_OFFSET UNITYSDK_OFFSET(0x215915A0)
#define UNITYENGINE_EVENTS_INVOKABLECALLLIST_PREPAREINVOKE_OFFSET UNITYSDK_OFFSET(0x215915E0)

namespace UnityEngine::Events {
namespace offsets {
struct InvokableCallList_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4489u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PersistentCalls = 0x10u;
    static constexpr ::std::size_t kField_m_RuntimeCalls = 0x18u;
    static constexpr ::std::size_t kField_m_ExecutingCalls = 0x20u;
    static constexpr ::std::size_t kField_m_NeedsUpdate = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215916D0u;
    static constexpr ::std::uintptr_t kRva_AddPersistentInvokableCall = 0x21591020u;
    static constexpr ::std::uintptr_t kRva_AddListener = 0x215910A0u;
    static constexpr ::std::uintptr_t kRva_RemoveListener = 0x21591120u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x21591560u;
    static constexpr ::std::uintptr_t kRva_ClearPersistent = 0x215915A0u;
    static constexpr ::std::uintptr_t kRva_PrepareInvoke = 0x215915E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InvokableCallList_TypeDefinitionIndex = 4489u;
#pragma pack(push, 1)
class InvokableCallList : public ::Il2CppObject {
public:
    ::Il2CppList<::UnityEngine::Events::BaseInvokableCall*>* m_PersistentCalls; // 0x10
    ::Il2CppList<::UnityEngine::Events::BaseInvokableCall*>* m_RuntimeCalls; // 0x18
    ::Il2CppList<::UnityEngine::Events::BaseInvokableCall*>* m_ExecutingCalls; // 0x20
    ::System::Boolean m_NeedsUpdate; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215916D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTS_INVOKABLECALLLIST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTS_INVOKABLECALLLIST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddPersistentInvokableCall = ::System::Void (*)(void*, ::UnityEngine::Events::BaseInvokableCall*, const ::MethodInfo*);
    struct Hook_AddPersistentInvokableCall { static constexpr ::std::uintptr_t rva = 0x21591020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddPersistentInvokableCall"; using Fn = Fn_AddPersistentInvokableCall; };
    ::System::Void AddPersistentInvokableCall(::UnityEngine::Events::BaseInvokableCall* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTS_INVOKABLECALLLIST_ADDPERSISTENTINVOKABLECALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Events::BaseInvokableCall*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTS_INVOKABLECALLLIST_ADDPERSISTENTINVOKABLECALL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddListener = ::System::Void (*)(void*, ::UnityEngine::Events::BaseInvokableCall*, const ::MethodInfo*);
    struct Hook_AddListener { static constexpr ::std::uintptr_t rva = 0x215910A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddListener"; using Fn = Fn_AddListener; };
    ::System::Void AddListener(::UnityEngine::Events::BaseInvokableCall* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTS_INVOKABLECALLLIST_ADDLISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Events::BaseInvokableCall*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTS_INVOKABLECALLLIST_ADDLISTENER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveListener = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*);
    struct Hook_RemoveListener { static constexpr ::std::uintptr_t rva = 0x21591120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveListener"; using Fn = Fn_RemoveListener; };
    ::System::Void RemoveListener(::Il2CppObject* a1, ::System::Reflection::MethodInfo_* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTS_INVOKABLECALLLIST_REMOVELISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTS_INVOKABLECALLLIST_REMOVELISTENER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x21591560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTS_INVOKABLECALLLIST_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTS_INVOKABLECALLLIST_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearPersistent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearPersistent { static constexpr ::std::uintptr_t rva = 0x215915A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearPersistent"; using Fn = Fn_ClearPersistent; };
    ::System::Void ClearPersistent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTS_INVOKABLECALLLIST_CLEARPERSISTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTS_INVOKABLECALLLIST_CLEARPERSISTENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PrepareInvoke = ::Il2CppList<::UnityEngine::Events::BaseInvokableCall*>* (*)(void*, const ::MethodInfo*);
    struct Hook_PrepareInvoke { static constexpr ::std::uintptr_t rva = 0x215915E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareInvoke"; using Fn = Fn_PrepareInvoke; };
    ::Il2CppList<::UnityEngine::Events::BaseInvokableCall*>* PrepareInvoke(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTS_INVOKABLECALLLIST_PREPAREINVOKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Events::BaseInvokableCall*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTS_INVOKABLECALLLIST_PREPAREINVOKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InvokableCallList) == 0x30, "InvokableCallList size mismatch");
static_assert(offsetof(InvokableCallList, m_PersistentCalls) == 0x10, "InvokableCallList.m_PersistentCalls offset mismatch");
static_assert(offsetof(InvokableCallList, m_RuntimeCalls) == 0x18, "InvokableCallList.m_RuntimeCalls offset mismatch");
static_assert(offsetof(InvokableCallList, m_ExecutingCalls) == 0x20, "InvokableCallList.m_ExecutingCalls offset mismatch");
static_assert(offsetof(InvokableCallList, m_NeedsUpdate) == 0x28, "InvokableCallList.m_NeedsUpdate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Events
