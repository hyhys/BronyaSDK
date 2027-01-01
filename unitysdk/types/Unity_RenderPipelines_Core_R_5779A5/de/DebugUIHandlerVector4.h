#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/de/DebugUIHandlerWidget.h"

#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVECTOR4_CTOR_OFFSET UNITYSDK_OFFSET(0x21483920)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVECTOR4_SETWIDGET_OFFSET UNITYSDK_OFFSET(0x21482DD0)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVECTOR4_SETVALUE_OFFSET UNITYSDK_OFFSET(0x21483330)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVECTOR4_SETUPSETTINGS_OFFSET UNITYSDK_OFFSET(0x21483210)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVECTOR4_ONSELECTION_OFFSET UNITYSDK_OFFSET(0x21483400)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVECTOR4_ONDESELECTION_OFFSET UNITYSDK_OFFSET(0x21483650)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVECTOR4_ONINCREMENT_OFFSET UNITYSDK_OFFSET(0x21483730)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVECTOR4_ONDECREMENT_OFFSET UNITYSDK_OFFSET(0x21483760)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVECTOR4_ONACTION_OFFSET UNITYSDK_OFFSET(0x21483790)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVECTOR4_NEXT_OFFSET UNITYSDK_OFFSET(0x214837C0)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVECTOR4_SETWIDGET_B_8_0_OFFSET UNITYSDK_OFFSET(0x21483940)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVECTOR4_SETWIDGET_B_8_1_OFFSET UNITYSDK_OFFSET(0x21483980)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVECTOR4_SETWIDGET_B_8_2_OFFSET UNITYSDK_OFFSET(0x21483A10)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVECTOR4_SETWIDGET_B_8_3_OFFSET UNITYSDK_OFFSET(0x21483A50)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVECTOR4_SETWIDGET_B_8_4_OFFSET UNITYSDK_OFFSET(0x21483AE0)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVECTOR4_SETWIDGET_B_8_5_OFFSET UNITYSDK_OFFSET(0x21483B20)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVECTOR4_SETWIDGET_B_8_6_OFFSET UNITYSDK_OFFSET(0x21483BB0)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVECTOR4_SETWIDGET_B_8_7_OFFSET UNITYSDK_OFFSET(0x21483BF0)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVECTOR4_SETUPSETTINGS_B_10_0_OFFSET UNITYSDK_OFFSET(0x21483C80)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVECTOR4_SETUPSETTINGS_B_10_1_OFFSET UNITYSDK_OFFSET(0x21483CA0)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVECTOR4_SETUPSETTINGS_B_10_2_OFFSET UNITYSDK_OFFSET(0x21483CC0)

namespace UnityEngine::Rendering::UI {
namespace offsets {
struct DebugUIHandlerVector4_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37388u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_nameLabel = 0x58u;
    static constexpr ::std::size_t kField_valueToggle = 0x60u;
    static constexpr ::std::size_t kField_fieldX = 0x68u;
    static constexpr ::std::size_t kField_fieldY = 0x70u;
    static constexpr ::std::size_t kField_fieldZ = 0x78u;
    static constexpr ::std::size_t kField_fieldW = 0x80u;
    static constexpr ::std::size_t kField_m_Field = 0x88u;
    static constexpr ::std::size_t kField_m_Container = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21483920u;
    static constexpr ::std::uintptr_t kRva_SetWidget = 0x21482DD0u;
    static constexpr int kSlot_SetWidget = 5;
    static constexpr ::std::uintptr_t kRva_SetValue = 0x21483330u;
    static constexpr ::std::uintptr_t kRva_SetupSettings = 0x21483210u;
    static constexpr ::std::uintptr_t kRva_OnSelection = 0x21483400u;
    static constexpr int kSlot_OnSelection = 6;
    static constexpr ::std::uintptr_t kRva_OnDeselection = 0x21483650u;
    static constexpr int kSlot_OnDeselection = 7;
    static constexpr ::std::uintptr_t kRva_OnIncrement = 0x21483730u;
    static constexpr int kSlot_OnIncrement = 9;
    static constexpr ::std::uintptr_t kRva_OnDecrement = 0x21483760u;
    static constexpr int kSlot_OnDecrement = 10;
    static constexpr ::std::uintptr_t kRva_OnAction = 0x21483790u;
    static constexpr int kSlot_OnAction = 8;
    static constexpr ::std::uintptr_t kRva_Next = 0x214837C0u;
    static constexpr int kSlot_Next = 12;
    static constexpr ::std::uintptr_t kRva_m_SetWidget_b_u_8_0 = 0x21483940u;
    static constexpr ::std::uintptr_t kRva_m_SetWidget_b_u_8_1 = 0x21483980u;
    static constexpr ::std::uintptr_t kRva_m_SetWidget_b_u_8_2 = 0x21483A10u;
    static constexpr ::std::uintptr_t kRva_m_SetWidget_b_u_8_3 = 0x21483A50u;
    static constexpr ::std::uintptr_t kRva_m_SetWidget_b_u_8_4 = 0x21483AE0u;
    static constexpr ::std::uintptr_t kRva_m_SetWidget_b_u_8_5 = 0x21483B20u;
    static constexpr ::std::uintptr_t kRva_m_SetWidget_b_u_8_6 = 0x21483BB0u;
    static constexpr ::std::uintptr_t kRva_m_SetWidget_b_u_8_7 = 0x21483BF0u;
    static constexpr ::std::uintptr_t kRva_m_SetupSettings_b_u_10_0 = 0x21483C80u;
    static constexpr ::std::uintptr_t kRva_m_SetupSettings_b_u_10_1 = 0x21483CA0u;
    static constexpr ::std::uintptr_t kRva_m_SetupSettings_b_u_10_2 = 0x21483CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugUIHandlerVector4_TypeDefinitionIndex = 37388u;
#pragma pack(push, 1)
class DebugUIHandlerVector4 : public ::UnityEngine::Rendering::UI::DebugUIHandlerWidget {
public:
    ::UnityEngine::UI::Text* nameLabel; // 0x58
    ::UnityEngine::Rendering::UI::UIFoldout* valueToggle; // 0x60
    ::UnityEngine::Rendering::UI::DebugUIHandlerIndirectFloatField* fieldX; // 0x68
    ::UnityEngine::Rendering::UI::DebugUIHandlerIndirectFloatField* fieldY; // 0x70
    ::UnityEngine::Rendering::UI::DebugUIHandlerIndirectFloatField* fieldZ; // 0x78
    ::UnityEngine::Rendering::UI::DebugUIHandlerIndirectFloatField* fieldW; // 0x80
    ::UnityEngine::Rendering::DebugUI__Vector4Field* m_Field; // 0x88
    ::UnityEngine::Rendering::UI::DebugUIHandlerContainer* m_Container; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21483920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVECTOR4_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVECTOR4_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetWidget = ::System::Void (*)(void*, ::UnityEngine::Rendering::DebugUI__Widget*, const ::MethodInfo*);
    struct Hook_SetWidget { static constexpr ::std::uintptr_t rva = 0x21482DD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetWidget"; using Fn = Fn_SetWidget; };
    ::System::Void SetWidget(::UnityEngine::Rendering::DebugUI__Widget* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVECTOR4_SETWIDGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::DebugUI__Widget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVECTOR4_SETWIDGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetWidget(::UnityEngine::Rendering::DebugUI__Widget* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_SetValue = ::System::Void (*)(void*, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetValue { static constexpr ::std::uintptr_t rva = 0x21483330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetValue"; using Fn = Fn_SetValue; };
    ::System::Void SetValue(::System::Single a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVECTOR4_SETVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVECTOR4_SETVALUE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SetupSettings = ::System::Void (*)(void*, ::UnityEngine::Rendering::UI::DebugUIHandlerIndirectFloatField*, const ::MethodInfo*);
    struct Hook_SetupSettings { static constexpr ::std::uintptr_t rva = 0x21483210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupSettings"; using Fn = Fn_SetupSettings; };
    ::System::Void SetupSettings(::UnityEngine::Rendering::UI::DebugUIHandlerIndirectFloatField* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVECTOR4_SETUPSETTINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::UI::DebugUIHandlerIndirectFloatField*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVECTOR4_SETUPSETTINGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnSelection = ::System::Boolean (*)(void*, ::System::Boolean, ::UnityEngine::Rendering::UI::DebugUIHandlerWidget*, const ::MethodInfo*);
    struct Hook_OnSelection { static constexpr ::std::uintptr_t rva = 0x21483400u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnSelection"; using Fn = Fn_OnSelection; };
    ::System::Boolean OnSelection(::System::Boolean a1, ::UnityEngine::Rendering::UI::DebugUIHandlerWidget* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVECTOR4_ONSELECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, ::UnityEngine::Rendering::UI::DebugUIHandlerWidget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVECTOR4_ONSELECTION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OnSelection(::System::Boolean a1, ::UnityEngine::Rendering::UI::DebugUIHandlerWidget* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_OnDeselection = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDeselection { static constexpr ::std::uintptr_t rva = 0x21483650u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnDeselection"; using Fn = Fn_OnDeselection; };
    ::System::Void OnDeselection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVECTOR4_ONDESELECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVECTOR4_ONDESELECTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDeselection() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnIncrement = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnIncrement { static constexpr ::std::uintptr_t rva = 0x21483730u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnIncrement"; using Fn = Fn_OnIncrement; };
    ::System::Void OnIncrement(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVECTOR4_ONINCREMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVECTOR4_ONINCREMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnIncrement(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_OnDecrement = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnDecrement { static constexpr ::std::uintptr_t rva = 0x21483760u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnDecrement"; using Fn = Fn_OnDecrement; };
    ::System::Void OnDecrement(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVECTOR4_ONDECREMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVECTOR4_ONDECREMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDecrement(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_OnAction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAction { static constexpr ::std::uintptr_t rva = 0x21483790u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnAction"; using Fn = Fn_OnAction; };
    ::System::Void OnAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVECTOR4_ONACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVECTOR4_ONACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAction() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Next = ::UnityEngine::Rendering::UI::DebugUIHandlerWidget* (*)(void*, const ::MethodInfo*);
    struct Hook_Next { static constexpr ::std::uintptr_t rva = 0x214837C0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Next"; using Fn = Fn_Next; };
    ::UnityEngine::Rendering::UI::DebugUIHandlerWidget* Next(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVECTOR4_NEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::UI::DebugUIHandlerWidget* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVECTOR4_NEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Rendering::UI::DebugUIHandlerWidget* CallVirtual_Next() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Rendering::UI::DebugUIHandlerWidget*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_SetWidget_b_u_8_0 = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetWidget_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0x21483940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetWidget>b__8_0"; using Fn = Fn_m_SetWidget_b_u_8_0; };
    ::System::Single m_SetWidget_b_u_8_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVECTOR4_SETWIDGET_B_8_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVECTOR4_SETWIDGET_B_8_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetWidget_b_u_8_1 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_SetWidget_b_u_8_1 { static constexpr ::std::uintptr_t rva = 0x21483980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetWidget>b__8_1"; using Fn = Fn_m_SetWidget_b_u_8_1; };
    ::System::Void m_SetWidget_b_u_8_1(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVECTOR4_SETWIDGET_B_8_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVECTOR4_SETWIDGET_B_8_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetWidget_b_u_8_2 = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetWidget_b_u_8_2 { static constexpr ::std::uintptr_t rva = 0x21483A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetWidget>b__8_2"; using Fn = Fn_m_SetWidget_b_u_8_2; };
    ::System::Single m_SetWidget_b_u_8_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVECTOR4_SETWIDGET_B_8_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVECTOR4_SETWIDGET_B_8_2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetWidget_b_u_8_3 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_SetWidget_b_u_8_3 { static constexpr ::std::uintptr_t rva = 0x21483A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetWidget>b__8_3"; using Fn = Fn_m_SetWidget_b_u_8_3; };
    ::System::Void m_SetWidget_b_u_8_3(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVECTOR4_SETWIDGET_B_8_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVECTOR4_SETWIDGET_B_8_3_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetWidget_b_u_8_4 = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetWidget_b_u_8_4 { static constexpr ::std::uintptr_t rva = 0x21483AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetWidget>b__8_4"; using Fn = Fn_m_SetWidget_b_u_8_4; };
    ::System::Single m_SetWidget_b_u_8_4(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVECTOR4_SETWIDGET_B_8_4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVECTOR4_SETWIDGET_B_8_4_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetWidget_b_u_8_5 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_SetWidget_b_u_8_5 { static constexpr ::std::uintptr_t rva = 0x21483B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetWidget>b__8_5"; using Fn = Fn_m_SetWidget_b_u_8_5; };
    ::System::Void m_SetWidget_b_u_8_5(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVECTOR4_SETWIDGET_B_8_5_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVECTOR4_SETWIDGET_B_8_5_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetWidget_b_u_8_6 = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetWidget_b_u_8_6 { static constexpr ::std::uintptr_t rva = 0x21483BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetWidget>b__8_6"; using Fn = Fn_m_SetWidget_b_u_8_6; };
    ::System::Single m_SetWidget_b_u_8_6(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVECTOR4_SETWIDGET_B_8_6_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVECTOR4_SETWIDGET_B_8_6_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetWidget_b_u_8_7 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_SetWidget_b_u_8_7 { static constexpr ::std::uintptr_t rva = 0x21483BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetWidget>b__8_7"; using Fn = Fn_m_SetWidget_b_u_8_7; };
    ::System::Void m_SetWidget_b_u_8_7(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVECTOR4_SETWIDGET_B_8_7_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVECTOR4_SETWIDGET_B_8_7_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetupSettings_b_u_10_0 = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupSettings_b_u_10_0 { static constexpr ::std::uintptr_t rva = 0x21483C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetupSettings>b__10_0"; using Fn = Fn_m_SetupSettings_b_u_10_0; };
    ::System::Single m_SetupSettings_b_u_10_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVECTOR4_SETUPSETTINGS_B_10_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVECTOR4_SETUPSETTINGS_B_10_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupSettings_b_u_10_1 = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupSettings_b_u_10_1 { static constexpr ::std::uintptr_t rva = 0x21483CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetupSettings>b__10_1"; using Fn = Fn_m_SetupSettings_b_u_10_1; };
    ::System::Single m_SetupSettings_b_u_10_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVECTOR4_SETUPSETTINGS_B_10_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVECTOR4_SETUPSETTINGS_B_10_1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupSettings_b_u_10_2 = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupSettings_b_u_10_2 { static constexpr ::std::uintptr_t rva = 0x21483CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetupSettings>b__10_2"; using Fn = Fn_m_SetupSettings_b_u_10_2; };
    ::System::Single m_SetupSettings_b_u_10_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVECTOR4_SETUPSETTINGS_B_10_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERVECTOR4_SETUPSETTINGS_B_10_2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugUIHandlerVector4) == 0x98, "DebugUIHandlerVector4 size mismatch");
static_assert(offsetof(DebugUIHandlerVector4, nameLabel) == 0x58, "DebugUIHandlerVector4.nameLabel offset mismatch");
static_assert(offsetof(DebugUIHandlerVector4, valueToggle) == 0x60, "DebugUIHandlerVector4.valueToggle offset mismatch");
static_assert(offsetof(DebugUIHandlerVector4, fieldX) == 0x68, "DebugUIHandlerVector4.fieldX offset mismatch");
static_assert(offsetof(DebugUIHandlerVector4, fieldY) == 0x70, "DebugUIHandlerVector4.fieldY offset mismatch");
static_assert(offsetof(DebugUIHandlerVector4, fieldZ) == 0x78, "DebugUIHandlerVector4.fieldZ offset mismatch");
static_assert(offsetof(DebugUIHandlerVector4, fieldW) == 0x80, "DebugUIHandlerVector4.fieldW offset mismatch");
static_assert(offsetof(DebugUIHandlerVector4, m_Field) == 0x88, "DebugUIHandlerVector4.m_Field offset mismatch");
static_assert(offsetof(DebugUIHandlerVector4, m_Container) == 0x90, "DebugUIHandlerVector4.m_Container offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering::UI
