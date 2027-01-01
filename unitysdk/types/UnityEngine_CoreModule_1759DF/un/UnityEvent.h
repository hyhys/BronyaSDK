#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/un/UnityEventBase.h"

#define UNITYENGINE_EVENTS_UNITYEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0x21592940)
#define UNITYENGINE_EVENTS_UNITYEVENT_ADDLISTENER_OFFSET UNITYSDK_OFFSET(0x21592A20)
#define UNITYENGINE_EVENTS_UNITYEVENT_REMOVELISTENER_OFFSET UNITYSDK_OFFSET(0x21592C10)
#define UNITYENGINE_EVENTS_UNITYEVENT_FINDMETHOD_IMPL_OFFSET UNITYSDK_OFFSET(0x21592CE0)
#define UNITYENGINE_EVENTS_UNITYEVENT_GETDELEGATE_OFFSET UNITYSDK_OFFSET(0x21593120)
#define UNITYENGINE_EVENTS_UNITYEVENT_GETDELEGATE_OFFSET_2 UNITYSDK_OFFSET(0x21592B10)
#define UNITYENGINE_EVENTS_UNITYEVENT_INVOKE_OFFSET UNITYSDK_OFFSET(0x21593160)

namespace UnityEngine::Events {
namespace offsets {
struct UnityEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4492u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_InvokeArray = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21592940u;
    static constexpr ::std::uintptr_t kRva_AddListener = 0x21592A20u;
    static constexpr ::std::uintptr_t kRva_RemoveListener = 0x21592C10u;
    static constexpr ::std::uintptr_t kRva_FindMethod_Impl = 0x21592CE0u;
    static constexpr int kSlot_FindMethod_Impl = 6;
    static constexpr ::std::uintptr_t kRva_GetDelegate = 0x21593120u;
    static constexpr int kSlot_GetDelegate = 7;
    static constexpr ::std::uintptr_t kRva_GetDelegate_2 = 0x21592B10u;
    static constexpr ::std::uintptr_t kRva_Invoke = 0x21593160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnityEvent_TypeDefinitionIndex = 4492u;
#pragma pack(push, 1)
class UnityEvent : public ::UnityEngine::Events::UnityEventBase {
public:
    ::Il2CppArray<::Il2CppObject*>* m_InvokeArray; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21592940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTS_UNITYEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTS_UNITYEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddListener = ::System::Void (*)(void*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*);
    struct Hook_AddListener { static constexpr ::std::uintptr_t rva = 0x21592A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddListener"; using Fn = Fn_AddListener; };
    ::System::Void AddListener(::UnityEngine::Events::UnityAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTS_UNITYEVENT_ADDLISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTS_UNITYEVENT_ADDLISTENER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveListener = ::System::Void (*)(void*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*);
    struct Hook_RemoveListener { static constexpr ::std::uintptr_t rva = 0x21592C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveListener"; using Fn = Fn_RemoveListener; };
    ::System::Void RemoveListener(::UnityEngine::Events::UnityAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTS_UNITYEVENT_REMOVELISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTS_UNITYEVENT_REMOVELISTENER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindMethod_Impl = ::System::Reflection::MethodInfo_* (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FindMethod_Impl { static constexpr ::std::uintptr_t rva = 0x21592CE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "FindMethod_Impl"; using Fn = Fn_FindMethod_Impl; };
    ::System::Reflection::MethodInfo_* FindMethod_Impl(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTS_UNITYEVENT_FINDMETHOD_IMPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodInfo_* (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTS_UNITYEVENT_FINDMETHOD_IMPL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Reflection::MethodInfo_* CallVirtual_FindMethod_Impl(::System::String* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Reflection::MethodInfo_*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_GetDelegate = ::UnityEngine::Events::BaseInvokableCall* (*)(void*, ::Il2CppObject*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*);
    struct Hook_GetDelegate { static constexpr ::std::uintptr_t rva = 0x21593120u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetDelegate"; using Fn = Fn_GetDelegate; };
    ::UnityEngine::Events::BaseInvokableCall* GetDelegate(::Il2CppObject* a1, ::System::Reflection::MethodInfo_* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTS_UNITYEVENT_GETDELEGATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Events::BaseInvokableCall* (*)(void*, ::Il2CppObject*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTS_UNITYEVENT_GETDELEGATE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Events::BaseInvokableCall* CallVirtual_GetDelegate(::Il2CppObject* a1, ::System::Reflection::MethodInfo_* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Events::BaseInvokableCall*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_GetDelegate_2 = ::UnityEngine::Events::BaseInvokableCall* (*)(::UnityEngine::Events::UnityAction*, const ::MethodInfo*);
    struct Hook_GetDelegate_2 { static constexpr ::std::uintptr_t rva = 0x21592B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDelegate"; using Fn = Fn_GetDelegate_2; };
    static ::UnityEngine::Events::BaseInvokableCall* GetDelegate_2(::UnityEngine::Events::UnityAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTS_UNITYEVENT_GETDELEGATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Events::BaseInvokableCall* (*)(::UnityEngine::Events::UnityAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTS_UNITYEVENT_GETDELEGATE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Invoke = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Invoke { static constexpr ::std::uintptr_t rva = 0x21593160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Invoke"; using Fn = Fn_Invoke; };
    ::System::Void Invoke(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTS_UNITYEVENT_INVOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTS_UNITYEVENT_INVOKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnityEvent) == 0x30, "UnityEvent size mismatch");
static_assert(offsetof(UnityEvent, m_InvokeArray) == 0x28, "UnityEvent.m_InvokeArray offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Events
