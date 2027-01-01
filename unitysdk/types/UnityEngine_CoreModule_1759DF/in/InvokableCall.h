#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ba/BaseInvokableCall.h"

#define UNITYENGINE_EVENTS_INVOKABLECALL_CTOR_OFFSET UNITYSDK_OFFSET(0x21590D60)
#define UNITYENGINE_EVENTS_INVOKABLECALL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21590E20)
#define UNITYENGINE_EVENTS_INVOKABLECALL_ADD_DELEGATE_OFFSET UNITYSDK_OFFSET(0x21590CA0)
#define UNITYENGINE_EVENTS_INVOKABLECALL_REMOVE_DELEGATE_OFFSET UNITYSDK_OFFSET(0x21590D00)
#define UNITYENGINE_EVENTS_INVOKABLECALL_INVOKE_OFFSET UNITYSDK_OFFSET(0x21590E80)
#define UNITYENGINE_EVENTS_INVOKABLECALL_INVOKE_OFFSET_2 UNITYSDK_OFFSET(0x21590F00)
#define UNITYENGINE_EVENTS_INVOKABLECALL_FIND_OFFSET UNITYSDK_OFFSET(0x21590F70)

namespace UnityEngine::Events {
namespace offsets {
struct InvokableCall_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4480u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Delegate = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21590D60u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21590E20u;
    static constexpr ::std::uintptr_t kRva_add_Delegate = 0x21590CA0u;
    static constexpr ::std::uintptr_t kRva_remove_Delegate = 0x21590D00u;
    static constexpr ::std::uintptr_t kRva_Invoke = 0x21590E80u;
    static constexpr int kSlot_Invoke = 4;
    static constexpr ::std::uintptr_t kRva_Invoke_2 = 0x21590F00u;
    static constexpr ::std::uintptr_t kRva_Find = 0x21590F70u;
    static constexpr int kSlot_Find = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InvokableCall_TypeDefinitionIndex = 4480u;
#pragma pack(push, 1)
class InvokableCall : public ::UnityEngine::Events::BaseInvokableCall {
public:
    ::UnityEngine::Events::UnityAction* Delegate; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21590D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::Reflection::MethodInfo_* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTS_INVOKABLECALL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTS_INVOKABLECALL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21590E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::UnityEngine::Events::UnityAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTS_INVOKABLECALL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTS_INVOKABLECALL_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_Delegate = ::System::Void (*)(void*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*);
    struct Hook_add_Delegate { static constexpr ::std::uintptr_t rva = 0x21590CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_Delegate"; using Fn = Fn_add_Delegate; };
    ::System::Void add_Delegate(::UnityEngine::Events::UnityAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTS_INVOKABLECALL_ADD_DELEGATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTS_INVOKABLECALL_ADD_DELEGATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_Delegate = ::System::Void (*)(void*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*);
    struct Hook_remove_Delegate { static constexpr ::std::uintptr_t rva = 0x21590D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_Delegate"; using Fn = Fn_remove_Delegate; };
    ::System::Void remove_Delegate(::UnityEngine::Events::UnityAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTS_INVOKABLECALL_REMOVE_DELEGATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTS_INVOKABLECALL_REMOVE_DELEGATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Invoke = ::System::Void (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Invoke { static constexpr ::std::uintptr_t rva = 0x21590E80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Invoke"; using Fn = Fn_Invoke; };
    ::System::Void Invoke(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTS_INVOKABLECALL_INVOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTS_INVOKABLECALL_INVOKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Invoke(::Il2CppArray<::Il2CppObject*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Invoke_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Invoke_2 { static constexpr ::std::uintptr_t rva = 0x21590F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Invoke"; using Fn = Fn_Invoke_2; };
    ::System::Void Invoke_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTS_INVOKABLECALL_INVOKE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTS_INVOKABLECALL_INVOKE_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Find = ::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*);
    struct Hook_Find { static constexpr ::std::uintptr_t rva = 0x21590F70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Find"; using Fn = Fn_Find; };
    ::System::Boolean Find(::Il2CppObject* a1, ::System::Reflection::MethodInfo_* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTS_INVOKABLECALL_FIND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTS_INVOKABLECALL_FIND_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Find(::Il2CppObject* a1, ::System::Reflection::MethodInfo_* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InvokableCall) == 0x18, "InvokableCall size mismatch");
static_assert(offsetof(InvokableCall, Delegate) == 0x10, "InvokableCall.Delegate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Events
