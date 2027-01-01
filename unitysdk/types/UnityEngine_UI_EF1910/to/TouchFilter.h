#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/to/TouchFilter__FilterState.h"

#define UNITYENGINE_UI_TOUCHFILTER_CTOR_OFFSET UNITYSDK_OFFSET(0x216F5220)
#define UNITYENGINE_UI_TOUCHFILTER_GET_STATE_OFFSET UNITYSDK_OFFSET(0x21706A10)
#define UNITYENGINE_UI_TOUCHFILTER_SET_STATE_OFFSET UNITYSDK_OFFSET(0x21706A20)
#define UNITYENGINE_UI_TOUCHFILTER_TOUCHBEGIN_OFFSET UNITYSDK_OFFSET(0x216F6550)
#define UNITYENGINE_UI_TOUCHFILTER_FILTERTOUCH_OFFSET UNITYSDK_OFFSET(0x216F5C90)
#define UNITYENGINE_UI_TOUCHFILTER_TOUCHEND_OFFSET UNITYSDK_OFFSET(0x21706A30)

namespace UnityEngine::UI {
namespace offsets {
struct TouchFilter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6895u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__state_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_TouchID = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x216F5220u;
    static constexpr ::std::uintptr_t kRva_get_state = 0x21706A10u;
    static constexpr ::std::uintptr_t kRva_set_state = 0x21706A20u;
    static constexpr ::std::uintptr_t kRva_TouchBegin = 0x216F6550u;
    static constexpr ::std::uintptr_t kRva_FilterTouch = 0x216F5C90u;
    static constexpr ::std::uintptr_t kRva_TouchEnd = 0x21706A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TouchFilter_TypeDefinitionIndex = 6895u;
#pragma pack(push, 1)
class TouchFilter : public ::Il2CppObject {
public:
    using FilterState = ::UnityEngine::UI::TouchFilter__FilterState;
    using FilterParam = ::UnityEngine::UI::TouchFilter__FilterParam;
    ::UnityEngine::UI::TouchFilter__FilterState _state_k_u_BackingField; // 0x10
    ::System::Int32 TouchID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x216F5220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TOUCHFILTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TOUCHFILTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_state = ::UnityEngine::UI::TouchFilter__FilterState (*)(void*, const ::MethodInfo*);
    struct Hook_get_state { static constexpr ::std::uintptr_t rva = 0x21706A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_state"; using Fn = Fn_get_state; };
    ::UnityEngine::UI::TouchFilter__FilterState get_state(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TOUCHFILTER_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::TouchFilter__FilterState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TOUCHFILTER_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_state = ::System::Void (*)(void*, ::UnityEngine::UI::TouchFilter__FilterState, const ::MethodInfo*);
    struct Hook_set_state { static constexpr ::std::uintptr_t rva = 0x21706A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_state"; using Fn = Fn_set_state; };
    ::System::Void set_state(::UnityEngine::UI::TouchFilter__FilterState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TOUCHFILTER_SET_STATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::TouchFilter__FilterState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TOUCHFILTER_SET_STATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TouchBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TouchBegin { static constexpr ::std::uintptr_t rva = 0x216F6550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TouchBegin"; using Fn = Fn_TouchBegin; };
    ::System::Void TouchBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TOUCHFILTER_TOUCHBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TOUCHFILTER_TOUCHBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FilterTouch = ::System::Boolean (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::UnityEngine::EventSystems::PointerEventData*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FilterTouch { static constexpr ::std::uintptr_t rva = 0x216F5C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FilterTouch"; using Fn = Fn_FilterTouch; };
    ::System::Boolean FilterTouch(::System::Boolean a1, ::System::Boolean a2, ::System::Boolean a3, ::UnityEngine::EventSystems::PointerEventData* a4, ::System::Boolean a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TOUCHFILTER_FILTERTOUCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::UnityEngine::EventSystems::PointerEventData*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TOUCHFILTER_FILTERTOUCH_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_TouchEnd = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TouchEnd { static constexpr ::std::uintptr_t rva = 0x21706A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TouchEnd"; using Fn = Fn_TouchEnd; };
    ::System::Boolean TouchEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TOUCHFILTER_TOUCHEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TOUCHFILTER_TOUCHEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TouchFilter) == 0x18, "TouchFilter size mismatch");
static_assert(offsetof(TouchFilter, _state_k_u_BackingField) == 0x10, "TouchFilter._state_k_u_BackingField offset mismatch");
static_assert(offsetof(TouchFilter, TouchID) == 0x14, "TouchFilter.TouchID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
