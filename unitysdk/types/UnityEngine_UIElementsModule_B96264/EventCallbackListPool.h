#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_UIELEMENTS_EVENTCALLBACKLISTPOOL_CTOR_OFFSET UNITYSDK_OFFSET(0x21659230)
#define UNITYENGINE_UIELEMENTS_EVENTCALLBACKLISTPOOL_GET_OFFSET UNITYSDK_OFFSET(0x21659040)
#define UNITYENGINE_UIELEMENTS_EVENTCALLBACKLISTPOOL_RELEASE_OFFSET UNITYSDK_OFFSET(0x21659180)

namespace UnityEngine::UIElements {
namespace offsets {
struct EventCallbackListPool_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5956u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Stack = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21659230u;
    static constexpr ::std::uintptr_t kRva_Get = 0x21659040u;
    static constexpr ::std::uintptr_t kRva_Release = 0x21659180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EventCallbackListPool_TypeDefinitionIndex = 5956u;
#pragma pack(push, 1)
class EventCallbackListPool : public ::Il2CppObject {
public:
    ::Il2CppObject* m_Stack; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21659230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTCALLBACKLISTPOOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTCALLBACKLISTPOOL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Get = ::UnityEngine::UIElements::EventCallbackList* (*)(void*, ::UnityEngine::UIElements::EventCallbackList*, const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0x21659040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    ::UnityEngine::UIElements::EventCallbackList* Get(::UnityEngine::UIElements::EventCallbackList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTCALLBACKLISTPOOL_GET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::EventCallbackList* (*)(void*, ::UnityEngine::UIElements::EventCallbackList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTCALLBACKLISTPOOL_GET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Release = ::System::Void (*)(void*, ::UnityEngine::UIElements::EventCallbackList*, const ::MethodInfo*);
    struct Hook_Release { static constexpr ::std::uintptr_t rva = 0x21659180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release; };
    ::System::Void Release(::UnityEngine::UIElements::EventCallbackList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTCALLBACKLISTPOOL_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UIElements::EventCallbackList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTCALLBACKLISTPOOL_RELEASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EventCallbackListPool) == 0x18, "EventCallbackListPool size mismatch");
static_assert(offsetof(EventCallbackListPool, m_Stack) == 0x10, "EventCallbackListPool.m_Stack offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UIElements
