#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_UIELEMENTS_MOUSECAPTUREDISPATCHINGSTRATEGY_CTOR_OFFSET UNITYSDK_OFFSET(0x21659D20)
#define UNITYENGINE_UIELEMENTS_MOUSECAPTUREDISPATCHINGSTRATEGY_CANDISPATCHEVENT_OFFSET UNITYSDK_OFFSET(0x216602E0)
#define UNITYENGINE_UIELEMENTS_MOUSECAPTUREDISPATCHINGSTRATEGY_DISPATCHEVENT_OFFSET UNITYSDK_OFFSET(0x21660350)

namespace UnityEngine::UIElements {
namespace offsets {
struct MouseCaptureDispatchingStrategy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5975u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21659D20u;
    static constexpr ::std::uintptr_t kRva_CanDispatchEvent = 0x216602E0u;
    static constexpr int kSlot_CanDispatchEvent = 4;
    static constexpr ::std::uintptr_t kRva_DispatchEvent = 0x21660350u;
    static constexpr int kSlot_DispatchEvent = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MouseCaptureDispatchingStrategy_TypeDefinitionIndex = 5975u;
#pragma pack(push, 1)
class MouseCaptureDispatchingStrategy : public ::Il2CppObject {
public:
    using EventBehavior = ::UnityEngine::UIElements::MouseCaptureDispatchingStrategy__EventBehavior;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21659D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_MOUSECAPTUREDISPATCHINGSTRATEGY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_MOUSECAPTUREDISPATCHINGSTRATEGY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CanDispatchEvent = ::System::Boolean (*)(void*, ::UnityEngine::UIElements::EventBase*, const ::MethodInfo*);
    struct Hook_CanDispatchEvent { static constexpr ::std::uintptr_t rva = 0x216602E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CanDispatchEvent"; using Fn = Fn_CanDispatchEvent; };
    ::System::Boolean CanDispatchEvent(::UnityEngine::UIElements::EventBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_MOUSECAPTUREDISPATCHINGSTRATEGY_CANDISPATCHEVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::UIElements::EventBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_MOUSECAPTUREDISPATCHINGSTRATEGY_CANDISPATCHEVENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanDispatchEvent(::UnityEngine::UIElements::EventBase* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_DispatchEvent = ::System::Void (*)(void*, ::UnityEngine::UIElements::EventBase*, ::UnityEngine::UIElements::IPanel*, const ::MethodInfo*);
    struct Hook_DispatchEvent { static constexpr ::std::uintptr_t rva = 0x21660350u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DispatchEvent"; using Fn = Fn_DispatchEvent; };
    ::System::Void DispatchEvent(::UnityEngine::UIElements::EventBase* a1, ::UnityEngine::UIElements::IPanel* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_MOUSECAPTUREDISPATCHINGSTRATEGY_DISPATCHEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UIElements::EventBase*, ::UnityEngine::UIElements::IPanel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_MOUSECAPTUREDISPATCHINGSTRATEGY_DISPATCHEVENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_DispatchEvent(::UnityEngine::UIElements::EventBase* a1, ::UnityEngine::UIElements::IPanel* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MouseCaptureDispatchingStrategy) == 0x10, "MouseCaptureDispatchingStrategy size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UIElements
