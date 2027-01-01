#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_UIELEMENTS_MOUSEDOWNEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0x21661200)
#define UNITYENGINE_UIELEMENTS_MOUSEDOWNEVENT_MAKEFROMPOINTEREVENT_OFFSET UNITYSDK_OFFSET(0x21660F60)
#define UNITYENGINE_UIELEMENTS_MOUSEDOWNEVENT_GETPOOLED_OFFSET UNITYSDK_OFFSET(0x216611E0)
#define UNITYENGINE_UIELEMENTS_MOUSEDOWNEVENT_GETPOOLED_OFFSET_2 UNITYSDK_OFFSET(0x216611F0)

namespace UnityEngine::UIElements {
namespace offsets {
struct MouseDownEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5981u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21661200u;
    static constexpr ::std::uintptr_t kRva_MakeFromPointerEvent = 0x21660F60u;
    static constexpr ::std::uintptr_t kRva_GetPooled = 0x216611E0u;
    static constexpr ::std::uintptr_t kRva_GetPooled_2 = 0x216611F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MouseDownEvent_TypeDefinitionIndex = 5981u;
#pragma pack(push, 1)
class MouseDownEvent : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21661200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_MOUSEDOWNEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_MOUSEDOWNEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MakeFromPointerEvent = ::UnityEngine::UIElements::MouseDownEvent* (*)(::UnityEngine::UIElements::IPointerEvent*, const ::MethodInfo*);
    struct Hook_MakeFromPointerEvent { static constexpr ::std::uintptr_t rva = 0x21660F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeFromPointerEvent"; using Fn = Fn_MakeFromPointerEvent; };
    static ::UnityEngine::UIElements::MouseDownEvent* MakeFromPointerEvent(::UnityEngine::UIElements::IPointerEvent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_MOUSEDOWNEVENT_MAKEFROMPOINTEREVENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::MouseDownEvent* (*)(::UnityEngine::UIElements::IPointerEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_MOUSEDOWNEVENT_MAKEFROMPOINTEREVENT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPooled = ::UnityEngine::UIElements::MouseDownEvent* (*)(::UnityEngine::UIElements::PointerDownEvent*, const ::MethodInfo*);
    struct Hook_GetPooled { static constexpr ::std::uintptr_t rva = 0x216611E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPooled"; using Fn = Fn_GetPooled; };
    static ::UnityEngine::UIElements::MouseDownEvent* GetPooled(::UnityEngine::UIElements::PointerDownEvent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_MOUSEDOWNEVENT_GETPOOLED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::MouseDownEvent* (*)(::UnityEngine::UIElements::PointerDownEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_MOUSEDOWNEVENT_GETPOOLED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPooled_2 = ::UnityEngine::UIElements::MouseDownEvent* (*)(::UnityEngine::UIElements::PointerMoveEvent*, const ::MethodInfo*);
    struct Hook_GetPooled_2 { static constexpr ::std::uintptr_t rva = 0x216611F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPooled"; using Fn = Fn_GetPooled_2; };
    static ::UnityEngine::UIElements::MouseDownEvent* GetPooled_2(::UnityEngine::UIElements::PointerMoveEvent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_MOUSEDOWNEVENT_GETPOOLED_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::MouseDownEvent* (*)(::UnityEngine::UIElements::PointerMoveEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_MOUSEDOWNEVENT_GETPOOLED_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace UnityEngine::UIElements
