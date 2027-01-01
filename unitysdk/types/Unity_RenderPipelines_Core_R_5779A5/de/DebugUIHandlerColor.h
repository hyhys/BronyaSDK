#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/de/DebugUIHandlerWidget.h"

#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCOLOR_CTOR_OFFSET UNITYSDK_OFFSET(0x2147A440)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCOLOR_SETWIDGET_OFFSET UNITYSDK_OFFSET(0x21479540)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCOLOR_SETVALUE_OFFSET UNITYSDK_OFFSET(0x21479D40)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCOLOR_SETUPSETTINGS_OFFSET UNITYSDK_OFFSET(0x21479B10)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCOLOR_ONSELECTION_OFFSET UNITYSDK_OFFSET(0x21479F20)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCOLOR_ONDESELECTION_OFFSET UNITYSDK_OFFSET(0x2147A170)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCOLOR_ONINCREMENT_OFFSET UNITYSDK_OFFSET(0x2147A250)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCOLOR_ONDECREMENT_OFFSET UNITYSDK_OFFSET(0x2147A280)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCOLOR_ONACTION_OFFSET UNITYSDK_OFFSET(0x2147A2B0)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCOLOR_UPDATECOLOR_OFFSET UNITYSDK_OFFSET(0x21479C30)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCOLOR_NEXT_OFFSET UNITYSDK_OFFSET(0x2147A2E0)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCOLOR_SETWIDGET_B_9_0_OFFSET UNITYSDK_OFFSET(0x2147A460)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCOLOR_SETWIDGET_B_9_1_OFFSET UNITYSDK_OFFSET(0x2147A4A0)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCOLOR_SETWIDGET_B_9_2_OFFSET UNITYSDK_OFFSET(0x2147A4C0)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCOLOR_SETWIDGET_B_9_3_OFFSET UNITYSDK_OFFSET(0x2147A500)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCOLOR_SETWIDGET_B_9_4_OFFSET UNITYSDK_OFFSET(0x2147A520)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCOLOR_SETWIDGET_B_9_5_OFFSET UNITYSDK_OFFSET(0x2147A560)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCOLOR_SETWIDGET_B_9_6_OFFSET UNITYSDK_OFFSET(0x2147A580)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCOLOR_SETWIDGET_B_9_7_OFFSET UNITYSDK_OFFSET(0x2147A5C0)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCOLOR_SETUPSETTINGS_B_11_0_OFFSET UNITYSDK_OFFSET(0x2147A5E0)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCOLOR_SETUPSETTINGS_B_11_1_OFFSET UNITYSDK_OFFSET(0x2147A600)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCOLOR_SETUPSETTINGS_B_11_2_OFFSET UNITYSDK_OFFSET(0x2147A620)

namespace UnityEngine::Rendering::UI {
namespace offsets {
struct DebugUIHandlerColor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37364u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_nameLabel = 0x58u;
    static constexpr ::std::size_t kField_valueToggle = 0x60u;
    static constexpr ::std::size_t kField_colorImage = 0x68u;
    static constexpr ::std::size_t kField_fieldR = 0x70u;
    static constexpr ::std::size_t kField_fieldG = 0x78u;
    static constexpr ::std::size_t kField_fieldB = 0x80u;
    static constexpr ::std::size_t kField_fieldA = 0x88u;
    static constexpr ::std::size_t kField_m_Field = 0x90u;
    static constexpr ::std::size_t kField_m_Container = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2147A440u;
    static constexpr ::std::uintptr_t kRva_SetWidget = 0x21479540u;
    static constexpr int kSlot_SetWidget = 5;
    static constexpr ::std::uintptr_t kRva_SetValue = 0x21479D40u;
    static constexpr ::std::uintptr_t kRva_SetupSettings = 0x21479B10u;
    static constexpr ::std::uintptr_t kRva_OnSelection = 0x21479F20u;
    static constexpr int kSlot_OnSelection = 6;
    static constexpr ::std::uintptr_t kRva_OnDeselection = 0x2147A170u;
    static constexpr int kSlot_OnDeselection = 7;
    static constexpr ::std::uintptr_t kRva_OnIncrement = 0x2147A250u;
    static constexpr int kSlot_OnIncrement = 9;
    static constexpr ::std::uintptr_t kRva_OnDecrement = 0x2147A280u;
    static constexpr int kSlot_OnDecrement = 10;
    static constexpr ::std::uintptr_t kRva_OnAction = 0x2147A2B0u;
    static constexpr int kSlot_OnAction = 8;
    static constexpr ::std::uintptr_t kRva_UpdateColor = 0x21479C30u;
    static constexpr ::std::uintptr_t kRva_Next = 0x2147A2E0u;
    static constexpr int kSlot_Next = 12;
    static constexpr ::std::uintptr_t kRva_m_SetWidget_b_u_9_0 = 0x2147A460u;
    static constexpr ::std::uintptr_t kRva_m_SetWidget_b_u_9_1 = 0x2147A4A0u;
    static constexpr ::std::uintptr_t kRva_m_SetWidget_b_u_9_2 = 0x2147A4C0u;
    static constexpr ::std::uintptr_t kRva_m_SetWidget_b_u_9_3 = 0x2147A500u;
    static constexpr ::std::uintptr_t kRva_m_SetWidget_b_u_9_4 = 0x2147A520u;
    static constexpr ::std::uintptr_t kRva_m_SetWidget_b_u_9_5 = 0x2147A560u;
    static constexpr ::std::uintptr_t kRva_m_SetWidget_b_u_9_6 = 0x2147A580u;
    static constexpr ::std::uintptr_t kRva_m_SetWidget_b_u_9_7 = 0x2147A5C0u;
    static constexpr ::std::uintptr_t kRva_m_SetupSettings_b_u_11_0 = 0x2147A5E0u;
    static constexpr ::std::uintptr_t kRva_m_SetupSettings_b_u_11_1 = 0x2147A600u;
    static constexpr ::std::uintptr_t kRva_m_SetupSettings_b_u_11_2 = 0x2147A620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugUIHandlerColor_TypeDefinitionIndex = 37364u;
#pragma pack(push, 1)
class DebugUIHandlerColor : public ::UnityEngine::Rendering::UI::DebugUIHandlerWidget {
public:
    ::UnityEngine::UI::Text* nameLabel; // 0x58
    ::UnityEngine::Rendering::UI::UIFoldout* valueToggle; // 0x60
    ::UnityEngine::UI::Image* colorImage; // 0x68
    ::UnityEngine::Rendering::UI::DebugUIHandlerIndirectFloatField* fieldR; // 0x70
    ::UnityEngine::Rendering::UI::DebugUIHandlerIndirectFloatField* fieldG; // 0x78
    ::UnityEngine::Rendering::UI::DebugUIHandlerIndirectFloatField* fieldB; // 0x80
    ::UnityEngine::Rendering::UI::DebugUIHandlerIndirectFloatField* fieldA; // 0x88
    ::UnityEngine::Rendering::DebugUI__ColorField* m_Field; // 0x90
    ::UnityEngine::Rendering::UI::DebugUIHandlerContainer* m_Container; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2147A440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCOLOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCOLOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetWidget = ::System::Void (*)(void*, ::UnityEngine::Rendering::DebugUI__Widget*, const ::MethodInfo*);
    struct Hook_SetWidget { static constexpr ::std::uintptr_t rva = 0x21479540u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetWidget"; using Fn = Fn_SetWidget; };
    ::System::Void SetWidget(::UnityEngine::Rendering::DebugUI__Widget* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCOLOR_SETWIDGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::DebugUI__Widget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCOLOR_SETWIDGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetWidget(::UnityEngine::Rendering::DebugUI__Widget* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_SetValue = ::System::Void (*)(void*, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetValue { static constexpr ::std::uintptr_t rva = 0x21479D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetValue"; using Fn = Fn_SetValue; };
    ::System::Void SetValue(::System::Single a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCOLOR_SETVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCOLOR_SETVALUE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SetupSettings = ::System::Void (*)(void*, ::UnityEngine::Rendering::UI::DebugUIHandlerIndirectFloatField*, const ::MethodInfo*);
    struct Hook_SetupSettings { static constexpr ::std::uintptr_t rva = 0x21479B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupSettings"; using Fn = Fn_SetupSettings; };
    ::System::Void SetupSettings(::UnityEngine::Rendering::UI::DebugUIHandlerIndirectFloatField* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCOLOR_SETUPSETTINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::UI::DebugUIHandlerIndirectFloatField*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCOLOR_SETUPSETTINGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnSelection = ::System::Boolean (*)(void*, ::System::Boolean, ::UnityEngine::Rendering::UI::DebugUIHandlerWidget*, const ::MethodInfo*);
    struct Hook_OnSelection { static constexpr ::std::uintptr_t rva = 0x21479F20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnSelection"; using Fn = Fn_OnSelection; };
    ::System::Boolean OnSelection(::System::Boolean a1, ::UnityEngine::Rendering::UI::DebugUIHandlerWidget* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCOLOR_ONSELECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, ::UnityEngine::Rendering::UI::DebugUIHandlerWidget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCOLOR_ONSELECTION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OnSelection(::System::Boolean a1, ::UnityEngine::Rendering::UI::DebugUIHandlerWidget* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_OnDeselection = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDeselection { static constexpr ::std::uintptr_t rva = 0x2147A170u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnDeselection"; using Fn = Fn_OnDeselection; };
    ::System::Void OnDeselection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCOLOR_ONDESELECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCOLOR_ONDESELECTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDeselection() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnIncrement = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnIncrement { static constexpr ::std::uintptr_t rva = 0x2147A250u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnIncrement"; using Fn = Fn_OnIncrement; };
    ::System::Void OnIncrement(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCOLOR_ONINCREMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCOLOR_ONINCREMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnIncrement(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_OnDecrement = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnDecrement { static constexpr ::std::uintptr_t rva = 0x2147A280u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnDecrement"; using Fn = Fn_OnDecrement; };
    ::System::Void OnDecrement(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCOLOR_ONDECREMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCOLOR_ONDECREMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDecrement(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_OnAction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAction { static constexpr ::std::uintptr_t rva = 0x2147A2B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnAction"; using Fn = Fn_OnAction; };
    ::System::Void OnAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCOLOR_ONACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCOLOR_ONACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAction() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_UpdateColor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateColor { static constexpr ::std::uintptr_t rva = 0x21479C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateColor"; using Fn = Fn_UpdateColor; };
    ::System::Void UpdateColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCOLOR_UPDATECOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCOLOR_UPDATECOLOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Next = ::UnityEngine::Rendering::UI::DebugUIHandlerWidget* (*)(void*, const ::MethodInfo*);
    struct Hook_Next { static constexpr ::std::uintptr_t rva = 0x2147A2E0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Next"; using Fn = Fn_Next; };
    ::UnityEngine::Rendering::UI::DebugUIHandlerWidget* Next(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCOLOR_NEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::UI::DebugUIHandlerWidget* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCOLOR_NEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Rendering::UI::DebugUIHandlerWidget* CallVirtual_Next() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Rendering::UI::DebugUIHandlerWidget*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_SetWidget_b_u_9_0 = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetWidget_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0x2147A460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetWidget>b__9_0"; using Fn = Fn_m_SetWidget_b_u_9_0; };
    ::System::Single m_SetWidget_b_u_9_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCOLOR_SETWIDGET_B_9_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCOLOR_SETWIDGET_B_9_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetWidget_b_u_9_1 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_SetWidget_b_u_9_1 { static constexpr ::std::uintptr_t rva = 0x2147A4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetWidget>b__9_1"; using Fn = Fn_m_SetWidget_b_u_9_1; };
    ::System::Void m_SetWidget_b_u_9_1(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCOLOR_SETWIDGET_B_9_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCOLOR_SETWIDGET_B_9_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetWidget_b_u_9_2 = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetWidget_b_u_9_2 { static constexpr ::std::uintptr_t rva = 0x2147A4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetWidget>b__9_2"; using Fn = Fn_m_SetWidget_b_u_9_2; };
    ::System::Single m_SetWidget_b_u_9_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCOLOR_SETWIDGET_B_9_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCOLOR_SETWIDGET_B_9_2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetWidget_b_u_9_3 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_SetWidget_b_u_9_3 { static constexpr ::std::uintptr_t rva = 0x2147A500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetWidget>b__9_3"; using Fn = Fn_m_SetWidget_b_u_9_3; };
    ::System::Void m_SetWidget_b_u_9_3(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCOLOR_SETWIDGET_B_9_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCOLOR_SETWIDGET_B_9_3_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetWidget_b_u_9_4 = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetWidget_b_u_9_4 { static constexpr ::std::uintptr_t rva = 0x2147A520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetWidget>b__9_4"; using Fn = Fn_m_SetWidget_b_u_9_4; };
    ::System::Single m_SetWidget_b_u_9_4(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCOLOR_SETWIDGET_B_9_4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCOLOR_SETWIDGET_B_9_4_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetWidget_b_u_9_5 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_SetWidget_b_u_9_5 { static constexpr ::std::uintptr_t rva = 0x2147A560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetWidget>b__9_5"; using Fn = Fn_m_SetWidget_b_u_9_5; };
    ::System::Void m_SetWidget_b_u_9_5(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCOLOR_SETWIDGET_B_9_5_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCOLOR_SETWIDGET_B_9_5_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetWidget_b_u_9_6 = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetWidget_b_u_9_6 { static constexpr ::std::uintptr_t rva = 0x2147A580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetWidget>b__9_6"; using Fn = Fn_m_SetWidget_b_u_9_6; };
    ::System::Single m_SetWidget_b_u_9_6(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCOLOR_SETWIDGET_B_9_6_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCOLOR_SETWIDGET_B_9_6_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetWidget_b_u_9_7 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_SetWidget_b_u_9_7 { static constexpr ::std::uintptr_t rva = 0x2147A5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetWidget>b__9_7"; using Fn = Fn_m_SetWidget_b_u_9_7; };
    ::System::Void m_SetWidget_b_u_9_7(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCOLOR_SETWIDGET_B_9_7_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCOLOR_SETWIDGET_B_9_7_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetupSettings_b_u_11_0 = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupSettings_b_u_11_0 { static constexpr ::std::uintptr_t rva = 0x2147A5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetupSettings>b__11_0"; using Fn = Fn_m_SetupSettings_b_u_11_0; };
    ::System::Single m_SetupSettings_b_u_11_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCOLOR_SETUPSETTINGS_B_11_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCOLOR_SETUPSETTINGS_B_11_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupSettings_b_u_11_1 = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupSettings_b_u_11_1 { static constexpr ::std::uintptr_t rva = 0x2147A600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetupSettings>b__11_1"; using Fn = Fn_m_SetupSettings_b_u_11_1; };
    ::System::Single m_SetupSettings_b_u_11_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCOLOR_SETUPSETTINGS_B_11_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCOLOR_SETUPSETTINGS_B_11_1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupSettings_b_u_11_2 = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupSettings_b_u_11_2 { static constexpr ::std::uintptr_t rva = 0x2147A620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetupSettings>b__11_2"; using Fn = Fn_m_SetupSettings_b_u_11_2; };
    ::System::Single m_SetupSettings_b_u_11_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCOLOR_SETUPSETTINGS_B_11_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCOLOR_SETUPSETTINGS_B_11_2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugUIHandlerColor) == 0xA0, "DebugUIHandlerColor size mismatch");
static_assert(offsetof(DebugUIHandlerColor, nameLabel) == 0x58, "DebugUIHandlerColor.nameLabel offset mismatch");
static_assert(offsetof(DebugUIHandlerColor, valueToggle) == 0x60, "DebugUIHandlerColor.valueToggle offset mismatch");
static_assert(offsetof(DebugUIHandlerColor, colorImage) == 0x68, "DebugUIHandlerColor.colorImage offset mismatch");
static_assert(offsetof(DebugUIHandlerColor, fieldR) == 0x70, "DebugUIHandlerColor.fieldR offset mismatch");
static_assert(offsetof(DebugUIHandlerColor, fieldG) == 0x78, "DebugUIHandlerColor.fieldG offset mismatch");
static_assert(offsetof(DebugUIHandlerColor, fieldB) == 0x80, "DebugUIHandlerColor.fieldB offset mismatch");
static_assert(offsetof(DebugUIHandlerColor, fieldA) == 0x88, "DebugUIHandlerColor.fieldA offset mismatch");
static_assert(offsetof(DebugUIHandlerColor, m_Field) == 0x90, "DebugUIHandlerColor.m_Field offset mismatch");
static_assert(offsetof(DebugUIHandlerColor, m_Container) == 0x98, "DebugUIHandlerColor.m_Container offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering::UI
