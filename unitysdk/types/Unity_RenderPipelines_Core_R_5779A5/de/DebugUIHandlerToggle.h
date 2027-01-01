#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/de/DebugUIHandlerWidget.h"

#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERTOGGLE_CTOR_OFFSET UNITYSDK_OFFSET(0x2147FB70)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERTOGGLE_SETWIDGET_OFFSET UNITYSDK_OFFSET(0x2147F5A0)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERTOGGLE_ONSELECTION_OFFSET UNITYSDK_OFFSET(0x2147F6F0)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERTOGGLE_ONDESELECTION_OFFSET UNITYSDK_OFFSET(0x2147F8A0)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERTOGGLE_ONACTION_OFFSET UNITYSDK_OFFSET(0x2147FA50)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERTOGGLE_UPDATEVALUELABEL_OFFSET UNITYSDK_OFFSET(0x2147FB10)

namespace UnityEngine::Rendering::UI {
namespace offsets {
struct DebugUIHandlerToggle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37380u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_nameLabel = 0x58u;
    static constexpr ::std::size_t kField_valueToggle = 0x60u;
    static constexpr ::std::size_t kField_checkmarkImage = 0x68u;
    static constexpr ::std::size_t kField_m_Field = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2147FB70u;
    static constexpr ::std::uintptr_t kRva_SetWidget = 0x2147F5A0u;
    static constexpr int kSlot_SetWidget = 5;
    static constexpr ::std::uintptr_t kRva_OnSelection = 0x2147F6F0u;
    static constexpr int kSlot_OnSelection = 6;
    static constexpr ::std::uintptr_t kRva_OnDeselection = 0x2147F8A0u;
    static constexpr int kSlot_OnDeselection = 7;
    static constexpr ::std::uintptr_t kRva_OnAction = 0x2147FA50u;
    static constexpr int kSlot_OnAction = 8;
    static constexpr ::std::uintptr_t kRva_UpdateValueLabel = 0x2147FB10u;
    static constexpr int kSlot_UpdateValueLabel = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugUIHandlerToggle_TypeDefinitionIndex = 37380u;
#pragma pack(push, 1)
class DebugUIHandlerToggle : public ::UnityEngine::Rendering::UI::DebugUIHandlerWidget {
public:
    ::UnityEngine::UI::Text* nameLabel; // 0x58
    ::UnityEngine::UI::Toggle* valueToggle; // 0x60
    ::UnityEngine::UI::Image* checkmarkImage; // 0x68
    ::UnityEngine::Rendering::DebugUI__BoolField* m_Field; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2147FB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERTOGGLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERTOGGLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetWidget = ::System::Void (*)(void*, ::UnityEngine::Rendering::DebugUI__Widget*, const ::MethodInfo*);
    struct Hook_SetWidget { static constexpr ::std::uintptr_t rva = 0x2147F5A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetWidget"; using Fn = Fn_SetWidget; };
    ::System::Void SetWidget(::UnityEngine::Rendering::DebugUI__Widget* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERTOGGLE_SETWIDGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::DebugUI__Widget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERTOGGLE_SETWIDGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetWidget(::UnityEngine::Rendering::DebugUI__Widget* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_OnSelection = ::System::Boolean (*)(void*, ::System::Boolean, ::UnityEngine::Rendering::UI::DebugUIHandlerWidget*, const ::MethodInfo*);
    struct Hook_OnSelection { static constexpr ::std::uintptr_t rva = 0x2147F6F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnSelection"; using Fn = Fn_OnSelection; };
    ::System::Boolean OnSelection(::System::Boolean a1, ::UnityEngine::Rendering::UI::DebugUIHandlerWidget* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERTOGGLE_ONSELECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, ::UnityEngine::Rendering::UI::DebugUIHandlerWidget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERTOGGLE_ONSELECTION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OnSelection(::System::Boolean a1, ::UnityEngine::Rendering::UI::DebugUIHandlerWidget* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_OnDeselection = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDeselection { static constexpr ::std::uintptr_t rva = 0x2147F8A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnDeselection"; using Fn = Fn_OnDeselection; };
    ::System::Void OnDeselection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERTOGGLE_ONDESELECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERTOGGLE_ONDESELECTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDeselection() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnAction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAction { static constexpr ::std::uintptr_t rva = 0x2147FA50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnAction"; using Fn = Fn_OnAction; };
    ::System::Void OnAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERTOGGLE_ONACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERTOGGLE_ONACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAction() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_UpdateValueLabel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateValueLabel { static constexpr ::std::uintptr_t rva = 0x2147FB10u; static constexpr int slot = 13; static constexpr ::std::string_view name = "UpdateValueLabel"; using Fn = Fn_UpdateValueLabel; };
    ::System::Void UpdateValueLabel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERTOGGLE_UPDATEVALUELABEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERTOGGLE_UPDATEVALUELABEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateValueLabel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugUIHandlerToggle) == 0x78, "DebugUIHandlerToggle size mismatch");
static_assert(offsetof(DebugUIHandlerToggle, nameLabel) == 0x58, "DebugUIHandlerToggle.nameLabel offset mismatch");
static_assert(offsetof(DebugUIHandlerToggle, valueToggle) == 0x60, "DebugUIHandlerToggle.valueToggle offset mismatch");
static_assert(offsetof(DebugUIHandlerToggle, checkmarkImage) == 0x68, "DebugUIHandlerToggle.checkmarkImage offset mismatch");
static_assert(offsetof(DebugUIHandlerToggle, m_Field) == 0x70, "DebugUIHandlerToggle.m_Field offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering::UI
