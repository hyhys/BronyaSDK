#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/se/Selectable.h"

#define UNITYENGINE_UI_BUTTON_CTOR_OFFSET UNITYSDK_OFFSET(0x21686350)
#define UNITYENGINE_UI_BUTTON_GET_ONCLICK_OFFSET UNITYSDK_OFFSET(0x216864B0)
#define UNITYENGINE_UI_BUTTON_SET_ONCLICK_OFFSET UNITYSDK_OFFSET(0x216864C0)
#define UNITYENGINE_UI_BUTTON_PRESS_OFFSET UNITYSDK_OFFSET(0x216864D0)
#define UNITYENGINE_UI_BUTTON_ONPOINTERCLICK_OFFSET UNITYSDK_OFFSET(0x216865E0)
#define UNITYENGINE_UI_BUTTON_ONSUBMIT_OFFSET UNITYSDK_OFFSET(0x21686790)
#define UNITYENGINE_UI_BUTTON_ONFINISHSUBMIT_OFFSET UNITYSDK_OFFSET(0x21686910)
#define UNITYENGINE_UI_BUTTON_IGNOREPOINTDISTANCECHECK_OFFSET UNITYSDK_OFFSET(0x21686970)
#define UNITYENGINE_UI_BUTTON_FORBIDCLICK_OFFSET UNITYSDK_OFFSET(0x21686980)

namespace UnityEngine::UI {
namespace offsets {
struct Button_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6715u;
    static constexpr ::std::size_t kSize = 0x110u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OnClick = 0x108u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21686350u;
    static constexpr ::std::uintptr_t kRva_get_onClick = 0x216864B0u;
    static constexpr ::std::uintptr_t kRva_set_onClick = 0x216864C0u;
    static constexpr ::std::uintptr_t kRva_Press = 0x216864D0u;
    static constexpr ::std::uintptr_t kRva_OnPointerClick = 0x216865E0u;
    static constexpr int kSlot_OnPointerClick = 43;
    static constexpr ::std::uintptr_t kRva_OnSubmit = 0x21686790u;
    static constexpr int kSlot_OnSubmit = 44;
    static constexpr ::std::uintptr_t kRva_OnFinishSubmit = 0x21686910u;
    static constexpr ::std::uintptr_t kRva_IgnorePointDistanceCheck = 0x21686970u;
    static constexpr int kSlot_IgnorePointDistanceCheck = 45;
    static constexpr ::std::uintptr_t kRva_ForbidClick = 0x21686980u;
    static constexpr int kSlot_ForbidClick = 46;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Button_TypeDefinitionIndex = 6715u;
#pragma pack(push, 1)
class Button : public ::UnityEngine::UI::Selectable {
public:
    using ButtonClickedEvent = ::UnityEngine::UI::Button__ButtonClickedEvent;
    using m_OnFinishSubmit_d_u_9 = ::UnityEngine::UI::Button__m_OnFinishSubmit_d_u_9;
    ::UnityEngine::UI::Button__ButtonClickedEvent* m_OnClick; // 0x108
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21686350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_BUTTON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_BUTTON_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_onClick = ::UnityEngine::UI::Button__ButtonClickedEvent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_onClick { static constexpr ::std::uintptr_t rva = 0x216864B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_onClick"; using Fn = Fn_get_onClick; };
    ::UnityEngine::UI::Button__ButtonClickedEvent* get_onClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_BUTTON_GET_ONCLICK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Button__ButtonClickedEvent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_BUTTON_GET_ONCLICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_onClick = ::System::Void (*)(void*, ::UnityEngine::UI::Button__ButtonClickedEvent*, const ::MethodInfo*);
    struct Hook_set_onClick { static constexpr ::std::uintptr_t rva = 0x216864C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_onClick"; using Fn = Fn_set_onClick; };
    ::System::Void set_onClick(::UnityEngine::UI::Button__ButtonClickedEvent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_BUTTON_SET_ONCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Button__ButtonClickedEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_BUTTON_SET_ONCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Press = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Press { static constexpr ::std::uintptr_t rva = 0x216864D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Press"; using Fn = Fn_Press; };
    ::System::Void Press(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_BUTTON_PRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_BUTTON_PRESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPointerClick = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerClick { static constexpr ::std::uintptr_t rva = 0x216865E0u; static constexpr int slot = 43; static constexpr ::std::string_view name = "OnPointerClick"; using Fn = Fn_OnPointerClick; };
    ::System::Void OnPointerClick(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_BUTTON_ONPOINTERCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_BUTTON_ONPOINTERCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerClick(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 43, a1);
    }
    using Fn_OnSubmit = ::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_OnSubmit { static constexpr ::std::uintptr_t rva = 0x21686790u; static constexpr int slot = 44; static constexpr ::std::string_view name = "OnSubmit"; using Fn = Fn_OnSubmit; };
    ::System::Void OnSubmit(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_BUTTON_ONSUBMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_BUTTON_ONSUBMIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSubmit(::UnityEngine::EventSystems::BaseEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 44, a1);
    }
    using Fn_OnFinishSubmit = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_OnFinishSubmit { static constexpr ::std::uintptr_t rva = 0x21686910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnFinishSubmit"; using Fn = Fn_OnFinishSubmit; };
    ::System::Collections::IEnumerator* OnFinishSubmit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_BUTTON_ONFINISHSUBMIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_BUTTON_ONFINISHSUBMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IgnorePointDistanceCheck = ::System::Boolean (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_IgnorePointDistanceCheck { static constexpr ::std::uintptr_t rva = 0x21686970u; static constexpr int slot = 45; static constexpr ::std::string_view name = "IgnorePointDistanceCheck"; using Fn = Fn_IgnorePointDistanceCheck; };
    ::System::Boolean IgnorePointDistanceCheck(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_BUTTON_IGNOREPOINTDISTANCECHECK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_BUTTON_IGNOREPOINTDISTANCECHECK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IgnorePointDistanceCheck(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 45, a1);
    }
    using Fn_ForbidClick = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ForbidClick { static constexpr ::std::uintptr_t rva = 0x21686980u; static constexpr int slot = 46; static constexpr ::std::string_view name = "ForbidClick"; using Fn = Fn_ForbidClick; };
    ::System::Boolean ForbidClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_BUTTON_FORBIDCLICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_BUTTON_FORBIDCLICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ForbidClick() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 46);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Button) == 0x110, "Button size mismatch");
static_assert(offsetof(Button, m_OnClick) == 0x108, "Button.m_OnClick offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
