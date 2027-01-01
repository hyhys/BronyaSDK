#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_UIELEMENTS_EVENTCALLBACKREGISTRY_CCTOR_OFFSET UNITYSDK_OFFSET(0x216593B0)
#define UNITYENGINE_UIELEMENTS_EVENTCALLBACKREGISTRY_GETCALLBACKLIST_OFFSET UNITYSDK_OFFSET(0x216592B0)
#define UNITYENGINE_UIELEMENTS_EVENTCALLBACKREGISTRY_RELEASECALLBACKLIST_OFFSET UNITYSDK_OFFSET(0x21659330)
#define UNITYENGINE_UIELEMENTS_EVENTCALLBACKREGISTRY_INVOKECALLBACKS_OFFSET UNITYSDK_OFFSET(0x21653880)
#define UNITYENGINE_UIELEMENTS_EVENTCALLBACKREGISTRY_HASTRICKLEDOWNHANDLERS_OFFSET UNITYSDK_OFFSET(0x21653C40)
#define UNITYENGINE_UIELEMENTS_EVENTCALLBACKREGISTRY_HASBUBBLEHANDLERS_OFFSET UNITYSDK_OFFSET(0x21653C80)

namespace UnityEngine::UIElements {
namespace offsets {
struct EventCallbackRegistry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5958u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Callbacks = 0x10u;
    static constexpr ::std::size_t kField_m_TemporaryCallbacks = 0x18u;
    static constexpr ::std::size_t kField_m_IsInvoking = 0x20u;
    static constexpr ::std::uint32_t kStatic_s_ListPool = 0x1E140u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x216593B0u;
    static constexpr ::std::uintptr_t kRva_GetCallbackList = 0x216592B0u;
    static constexpr ::std::uintptr_t kRva_ReleaseCallbackList = 0x21659330u;
    static constexpr ::std::uintptr_t kRva_InvokeCallbacks = 0x21653880u;
    static constexpr ::std::uintptr_t kRva_HasTrickleDownHandlers = 0x21653C40u;
    static constexpr ::std::uintptr_t kRva_HasBubbleHandlers = 0x21653C80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EventCallbackRegistry_TypeDefinitionIndex = 5958u;
#pragma pack(push, 1)
class EventCallbackRegistry : public ::Il2CppObject {
public:
    ::UnityEngine::UIElements::EventCallbackList* m_Callbacks; // 0x10
    ::UnityEngine::UIElements::EventCallbackList* m_TemporaryCallbacks; // 0x18
    ::System::Int32 m_IsInvoking; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::UIElements::EventCallbackListPool** StaticGet_s_ListPool() noexcept {
        return reinterpret_cast<::UnityEngine::UIElements::EventCallbackListPool**>(::Il2CppClass::GetStaticFieldFromIndex(EventCallbackRegistry_TypeDefinitionIndex, 0x1E140u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x216593B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTCALLBACKREGISTRY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTCALLBACKREGISTRY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetCallbackList = ::UnityEngine::UIElements::EventCallbackList* (*)(::UnityEngine::UIElements::EventCallbackList*, const ::MethodInfo*);
    struct Hook_GetCallbackList { static constexpr ::std::uintptr_t rva = 0x216592B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCallbackList"; using Fn = Fn_GetCallbackList; };
    static ::UnityEngine::UIElements::EventCallbackList* GetCallbackList(::UnityEngine::UIElements::EventCallbackList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTCALLBACKREGISTRY_GETCALLBACKLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::EventCallbackList* (*)(::UnityEngine::UIElements::EventCallbackList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTCALLBACKREGISTRY_GETCALLBACKLIST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ReleaseCallbackList = ::System::Void (*)(::UnityEngine::UIElements::EventCallbackList*, const ::MethodInfo*);
    struct Hook_ReleaseCallbackList { static constexpr ::std::uintptr_t rva = 0x21659330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseCallbackList"; using Fn = Fn_ReleaseCallbackList; };
    static ::System::Void ReleaseCallbackList(::UnityEngine::UIElements::EventCallbackList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTCALLBACKREGISTRY_RELEASECALLBACKLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UIElements::EventCallbackList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTCALLBACKREGISTRY_RELEASECALLBACKLIST_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_InvokeCallbacks = ::System::Void (*)(void*, ::UnityEngine::UIElements::EventBase*, const ::MethodInfo*);
    struct Hook_InvokeCallbacks { static constexpr ::std::uintptr_t rva = 0x21653880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeCallbacks"; using Fn = Fn_InvokeCallbacks; };
    ::System::Void InvokeCallbacks(::UnityEngine::UIElements::EventBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTCALLBACKREGISTRY_INVOKECALLBACKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UIElements::EventBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTCALLBACKREGISTRY_INVOKECALLBACKS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasTrickleDownHandlers = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasTrickleDownHandlers { static constexpr ::std::uintptr_t rva = 0x21653C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasTrickleDownHandlers"; using Fn = Fn_HasTrickleDownHandlers; };
    ::System::Boolean HasTrickleDownHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTCALLBACKREGISTRY_HASTRICKLEDOWNHANDLERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTCALLBACKREGISTRY_HASTRICKLEDOWNHANDLERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasBubbleHandlers = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasBubbleHandlers { static constexpr ::std::uintptr_t rva = 0x21653C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasBubbleHandlers"; using Fn = Fn_HasBubbleHandlers; };
    ::System::Boolean HasBubbleHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTCALLBACKREGISTRY_HASBUBBLEHANDLERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTCALLBACKREGISTRY_HASBUBBLEHANDLERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EventCallbackRegistry) == 0x28, "EventCallbackRegistry size mismatch");
static_assert(offsetof(EventCallbackRegistry, m_Callbacks) == 0x10, "EventCallbackRegistry.m_Callbacks offset mismatch");
static_assert(offsetof(EventCallbackRegistry, m_TemporaryCallbacks) == 0x18, "EventCallbackRegistry.m_TemporaryCallbacks offset mismatch");
static_assert(offsetof(EventCallbackRegistry, m_IsInvoking) == 0x20, "EventCallbackRegistry.m_IsInvoking offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UIElements
