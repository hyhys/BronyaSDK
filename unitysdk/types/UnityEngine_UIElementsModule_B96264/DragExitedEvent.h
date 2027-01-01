#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_UIELEMENTS_DRAGEXITEDEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0x21655D50)
#define UNITYENGINE_UIELEMENTS_DRAGEXITEDEVENT_INIT_OFFSET UNITYSDK_OFFSET(0x21655D00)
#define UNITYENGINE_UIELEMENTS_DRAGEXITEDEVENT_LOCALINIT_OFFSET UNITYSDK_OFFSET(0x21655D40)
#define UNITYENGINE_UIELEMENTS_DRAGEXITEDEVENT_GETPOOLED_OFFSET UNITYSDK_OFFSET(0x21655DE0)
#define UNITYENGINE_UIELEMENTS_DRAGEXITEDEVENT_POSTDISPATCH_OFFSET UNITYSDK_OFFSET(0x21655FE0)

namespace UnityEngine::UIElements {
namespace offsets {
struct DragExitedEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5944u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21655D50u;
    static constexpr ::std::uintptr_t kRva_Init = 0x21655D00u;
    static constexpr int kSlot_Init = 12;
    static constexpr ::std::uintptr_t kRva_LocalInit = 0x21655D40u;
    static constexpr ::std::uintptr_t kRva_GetPooled = 0x21655DE0u;
    static constexpr ::std::uintptr_t kRva_PostDispatch = 0x21655FE0u;
    static constexpr int kSlot_PostDispatch = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DragExitedEvent_TypeDefinitionIndex = 5944u;
#pragma pack(push, 1)
class DragExitedEvent : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21655D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_DRAGEXITEDEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_DRAGEXITEDEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x21655D00u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_DRAGEXITEDEVENT_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_DRAGEXITEDEVENT_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_LocalInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LocalInit { static constexpr ::std::uintptr_t rva = 0x21655D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LocalInit"; using Fn = Fn_LocalInit; };
    ::System::Void LocalInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_DRAGEXITEDEVENT_LOCALINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_DRAGEXITEDEVENT_LOCALINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPooled = ::UnityEngine::UIElements::DragExitedEvent* (*)(::UnityEngine::Event*, const ::MethodInfo*);
    struct Hook_GetPooled { static constexpr ::std::uintptr_t rva = 0x21655DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPooled"; using Fn = Fn_GetPooled; };
    static ::UnityEngine::UIElements::DragExitedEvent* GetPooled(::UnityEngine::Event* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_DRAGEXITEDEVENT_GETPOOLED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::DragExitedEvent* (*)(::UnityEngine::Event*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_DRAGEXITEDEVENT_GETPOOLED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PostDispatch = ::System::Void (*)(void*, ::UnityEngine::UIElements::IPanel*, const ::MethodInfo*);
    struct Hook_PostDispatch { static constexpr ::std::uintptr_t rva = 0x21655FE0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "PostDispatch"; using Fn = Fn_PostDispatch; };
    ::System::Void PostDispatch(::UnityEngine::UIElements::IPanel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_DRAGEXITEDEVENT_POSTDISPATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UIElements::IPanel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_DRAGEXITEDEVENT_POSTDISPATCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PostDispatch(::UnityEngine::UIElements::IPanel* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace UnityEngine::UIElements
