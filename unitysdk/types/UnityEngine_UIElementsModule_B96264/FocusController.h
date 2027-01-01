#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_GET_FOCUSRING_OFFSET UNITYSDK_OFFSET(0x2165B1C0)
#define UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_GETLEAFFOCUSEDELEMENT_OFFSET UNITYSDK_OFFSET(0x21653F80)
#define UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_DOFOCUSCHANGE_OFFSET UNITYSDK_OFFSET(0x216533E0)
#define UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_ABOUTTORELEASEFOCUS_OFFSET UNITYSDK_OFFSET(0x2165B1F0)
#define UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_RELEASEFOCUS_OFFSET UNITYSDK_OFFSET(0x2165B450)
#define UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_ABOUTTOGRABFOCUS_OFFSET UNITYSDK_OFFSET(0x2165B5E0)
#define UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_GRABFOCUS_OFFSET UNITYSDK_OFFSET(0x2165B770)
#define UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_SWITCHFOCUS_OFFSET UNITYSDK_OFFSET(0x2165B900)
#define UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_SWITCHFOCUSONEVENT_OFFSET UNITYSDK_OFFSET(0x2165BD10)
#define UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_GET_IMGUIKEYBOARDCONTROL_OFFSET UNITYSDK_OFFSET(0x2165C0B0)
#define UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_SET_IMGUIKEYBOARDCONTROL_OFFSET UNITYSDK_OFFSET(0x2165C0C0)
#define UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_SYNCIMGUIFOCUS_OFFSET UNITYSDK_OFFSET(0x2165C0D0)

namespace UnityEngine::UIElements {
namespace offsets {
struct FocusController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5899u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__focusRing_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_FocusedElements = 0x18u;
    static constexpr ::std::size_t kField__imguiKeyboardControl_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva_get_focusRing = 0x2165B1C0u;
    static constexpr ::std::uintptr_t kRva_GetLeafFocusedElement = 0x21653F80u;
    static constexpr ::std::uintptr_t kRva_DoFocusChange = 0x216533E0u;
    static constexpr ::std::uintptr_t kRva_AboutToReleaseFocus = 0x2165B1F0u;
    static constexpr ::std::uintptr_t kRva_ReleaseFocus = 0x2165B450u;
    static constexpr ::std::uintptr_t kRva_AboutToGrabFocus = 0x2165B5E0u;
    static constexpr ::std::uintptr_t kRva_GrabFocus = 0x2165B770u;
    static constexpr ::std::uintptr_t kRva_SwitchFocus = 0x2165B900u;
    static constexpr ::std::uintptr_t kRva_SwitchFocusOnEvent = 0x2165BD10u;
    static constexpr ::std::uintptr_t kRva_get_imguiKeyboardControl = 0x2165C0B0u;
    static constexpr ::std::uintptr_t kRva_set_imguiKeyboardControl = 0x2165C0C0u;
    static constexpr ::std::uintptr_t kRva_SyncIMGUIFocus = 0x2165C0D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FocusController_TypeDefinitionIndex = 5899u;
#pragma pack(push, 1)
class FocusController : public ::Il2CppObject {
public:
    using FocusedElement = ::UnityEngine::UIElements::FocusController__FocusedElement;
    ::UnityEngine::UIElements::IFocusRing* _focusRing_k_u_BackingField; // 0x10
    ::Il2CppList<::UnityEngine::UIElements::FocusController__FocusedElement>* m_FocusedElements; // 0x18
    ::System::Int32 _imguiKeyboardControl_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_focusRing = ::UnityEngine::UIElements::IFocusRing* (*)(void*, const ::MethodInfo*);
    struct Hook_get_focusRing { static constexpr ::std::uintptr_t rva = 0x2165B1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_focusRing"; using Fn = Fn_get_focusRing; };
    ::UnityEngine::UIElements::IFocusRing* get_focusRing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_GET_FOCUSRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::IFocusRing* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_GET_FOCUSRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLeafFocusedElement = ::UnityEngine::UIElements::Focusable* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLeafFocusedElement { static constexpr ::std::uintptr_t rva = 0x21653F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLeafFocusedElement"; using Fn = Fn_GetLeafFocusedElement; };
    ::UnityEngine::UIElements::Focusable* GetLeafFocusedElement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_GETLEAFFOCUSEDELEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::Focusable* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_GETLEAFFOCUSEDELEMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DoFocusChange = ::System::Void (*)(void*, ::UnityEngine::UIElements::Focusable*, const ::MethodInfo*);
    struct Hook_DoFocusChange { static constexpr ::std::uintptr_t rva = 0x216533E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoFocusChange"; using Fn = Fn_DoFocusChange; };
    ::System::Void DoFocusChange(::UnityEngine::UIElements::Focusable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_DOFOCUSCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UIElements::Focusable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_DOFOCUSCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AboutToReleaseFocus = ::System::Void (*)(void*, ::UnityEngine::UIElements::Focusable*, ::UnityEngine::UIElements::Focusable*, ::UnityEngine::UIElements::FocusChangeDirection*, const ::MethodInfo*);
    struct Hook_AboutToReleaseFocus { static constexpr ::std::uintptr_t rva = 0x2165B1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AboutToReleaseFocus"; using Fn = Fn_AboutToReleaseFocus; };
    ::System::Void AboutToReleaseFocus(::UnityEngine::UIElements::Focusable* a1, ::UnityEngine::UIElements::Focusable* a2, ::UnityEngine::UIElements::FocusChangeDirection* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_ABOUTTORELEASEFOCUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UIElements::Focusable*, ::UnityEngine::UIElements::Focusable*, ::UnityEngine::UIElements::FocusChangeDirection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_ABOUTTORELEASEFOCUS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ReleaseFocus = ::System::Void (*)(void*, ::UnityEngine::UIElements::Focusable*, ::UnityEngine::UIElements::Focusable*, ::UnityEngine::UIElements::FocusChangeDirection*, const ::MethodInfo*);
    struct Hook_ReleaseFocus { static constexpr ::std::uintptr_t rva = 0x2165B450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseFocus"; using Fn = Fn_ReleaseFocus; };
    ::System::Void ReleaseFocus(::UnityEngine::UIElements::Focusable* a1, ::UnityEngine::UIElements::Focusable* a2, ::UnityEngine::UIElements::FocusChangeDirection* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_RELEASEFOCUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UIElements::Focusable*, ::UnityEngine::UIElements::Focusable*, ::UnityEngine::UIElements::FocusChangeDirection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_RELEASEFOCUS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AboutToGrabFocus = ::System::Void (*)(void*, ::UnityEngine::UIElements::Focusable*, ::UnityEngine::UIElements::Focusable*, ::UnityEngine::UIElements::FocusChangeDirection*, const ::MethodInfo*);
    struct Hook_AboutToGrabFocus { static constexpr ::std::uintptr_t rva = 0x2165B5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AboutToGrabFocus"; using Fn = Fn_AboutToGrabFocus; };
    ::System::Void AboutToGrabFocus(::UnityEngine::UIElements::Focusable* a1, ::UnityEngine::UIElements::Focusable* a2, ::UnityEngine::UIElements::FocusChangeDirection* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_ABOUTTOGRABFOCUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UIElements::Focusable*, ::UnityEngine::UIElements::Focusable*, ::UnityEngine::UIElements::FocusChangeDirection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_ABOUTTOGRABFOCUS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GrabFocus = ::System::Void (*)(void*, ::UnityEngine::UIElements::Focusable*, ::UnityEngine::UIElements::Focusable*, ::UnityEngine::UIElements::FocusChangeDirection*, const ::MethodInfo*);
    struct Hook_GrabFocus { static constexpr ::std::uintptr_t rva = 0x2165B770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GrabFocus"; using Fn = Fn_GrabFocus; };
    ::System::Void GrabFocus(::UnityEngine::UIElements::Focusable* a1, ::UnityEngine::UIElements::Focusable* a2, ::UnityEngine::UIElements::FocusChangeDirection* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_GRABFOCUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UIElements::Focusable*, ::UnityEngine::UIElements::Focusable*, ::UnityEngine::UIElements::FocusChangeDirection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_GRABFOCUS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SwitchFocus = ::System::Void (*)(void*, ::UnityEngine::UIElements::Focusable*, ::UnityEngine::UIElements::FocusChangeDirection*, const ::MethodInfo*);
    struct Hook_SwitchFocus { static constexpr ::std::uintptr_t rva = 0x2165B900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchFocus"; using Fn = Fn_SwitchFocus; };
    ::System::Void SwitchFocus(::UnityEngine::UIElements::Focusable* a1, ::UnityEngine::UIElements::FocusChangeDirection* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_SWITCHFOCUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UIElements::Focusable*, ::UnityEngine::UIElements::FocusChangeDirection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_SWITCHFOCUS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SwitchFocusOnEvent = ::UnityEngine::UIElements::Focusable* (*)(void*, ::UnityEngine::UIElements::EventBase*, const ::MethodInfo*);
    struct Hook_SwitchFocusOnEvent { static constexpr ::std::uintptr_t rva = 0x2165BD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchFocusOnEvent"; using Fn = Fn_SwitchFocusOnEvent; };
    ::UnityEngine::UIElements::Focusable* SwitchFocusOnEvent(::UnityEngine::UIElements::EventBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_SWITCHFOCUSONEVENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::Focusable* (*)(void*, ::UnityEngine::UIElements::EventBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_SWITCHFOCUSONEVENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_imguiKeyboardControl = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_imguiKeyboardControl { static constexpr ::std::uintptr_t rva = 0x2165C0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_imguiKeyboardControl"; using Fn = Fn_get_imguiKeyboardControl; };
    ::System::Int32 get_imguiKeyboardControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_GET_IMGUIKEYBOARDCONTROL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_GET_IMGUIKEYBOARDCONTROL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_imguiKeyboardControl = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_imguiKeyboardControl { static constexpr ::std::uintptr_t rva = 0x2165C0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_imguiKeyboardControl"; using Fn = Fn_set_imguiKeyboardControl; };
    ::System::Void set_imguiKeyboardControl(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_SET_IMGUIKEYBOARDCONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_SET_IMGUIKEYBOARDCONTROL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncIMGUIFocus = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::UIElements::Focusable*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SyncIMGUIFocus { static constexpr ::std::uintptr_t rva = 0x2165C0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncIMGUIFocus"; using Fn = Fn_SyncIMGUIFocus; };
    ::System::Void SyncIMGUIFocus(::System::Int32 a1, ::UnityEngine::UIElements::Focusable* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_SYNCIMGUIFOCUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::UIElements::Focusable*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_SYNCIMGUIFOCUS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FocusController) == 0x28, "FocusController size mismatch");
static_assert(offsetof(FocusController, _focusRing_k_u_BackingField) == 0x10, "FocusController._focusRing_k_u_BackingField offset mismatch");
static_assert(offsetof(FocusController, m_FocusedElements) == 0x18, "FocusController.m_FocusedElements offset mismatch");
static_assert(offsetof(FocusController, _imguiKeyboardControl_k_u_BackingField) == 0x20, "FocusController._imguiKeyboardControl_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UIElements
