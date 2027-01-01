#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/de/DebugUIHandlerWidget.h"

#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERBITFIELD_CTOR_OFFSET UNITYSDK_OFFSET(0x21475F20)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERBITFIELD_SETWIDGET_OFFSET UNITYSDK_OFFSET(0x21474F70)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERBITFIELD_GETVALUE_OFFSET UNITYSDK_OFFSET(0x214754A0)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERBITFIELD_SETVALUE_OFFSET UNITYSDK_OFFSET(0x21475520)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERBITFIELD_ONSELECTION_OFFSET UNITYSDK_OFFSET(0x214757D0)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERBITFIELD_ONDESELECTION_OFFSET UNITYSDK_OFFSET(0x21475B80)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERBITFIELD_ONINCREMENT_OFFSET UNITYSDK_OFFSET(0x21475C60)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERBITFIELD_ONDECREMENT_OFFSET UNITYSDK_OFFSET(0x21475C90)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERBITFIELD_ONACTION_OFFSET UNITYSDK_OFFSET(0x21475CC0)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERBITFIELD_NEXT_OFFSET UNITYSDK_OFFSET(0x21475CF0)

namespace UnityEngine::Rendering::UI {
namespace offsets {
struct DebugUIHandlerBitField_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37358u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_nameLabel = 0x58u;
    static constexpr ::std::size_t kField_valueToggle = 0x60u;
    static constexpr ::std::size_t kField_toggles = 0x68u;
    static constexpr ::std::size_t kField_m_Field = 0x70u;
    static constexpr ::std::size_t kField_m_Container = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21475F20u;
    static constexpr ::std::uintptr_t kRva_SetWidget = 0x21474F70u;
    static constexpr int kSlot_SetWidget = 5;
    static constexpr ::std::uintptr_t kRva_GetValue = 0x214754A0u;
    static constexpr ::std::uintptr_t kRva_SetValue = 0x21475520u;
    static constexpr ::std::uintptr_t kRva_OnSelection = 0x214757D0u;
    static constexpr int kSlot_OnSelection = 6;
    static constexpr ::std::uintptr_t kRva_OnDeselection = 0x21475B80u;
    static constexpr int kSlot_OnDeselection = 7;
    static constexpr ::std::uintptr_t kRva_OnIncrement = 0x21475C60u;
    static constexpr int kSlot_OnIncrement = 9;
    static constexpr ::std::uintptr_t kRva_OnDecrement = 0x21475C90u;
    static constexpr int kSlot_OnDecrement = 10;
    static constexpr ::std::uintptr_t kRva_OnAction = 0x21475CC0u;
    static constexpr int kSlot_OnAction = 8;
    static constexpr ::std::uintptr_t kRva_Next = 0x21475CF0u;
    static constexpr int kSlot_Next = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugUIHandlerBitField_TypeDefinitionIndex = 37358u;
#pragma pack(push, 1)
class DebugUIHandlerBitField : public ::UnityEngine::Rendering::UI::DebugUIHandlerWidget {
public:
    ::UnityEngine::UI::Text* nameLabel; // 0x58
    ::UnityEngine::Rendering::UI::UIFoldout* valueToggle; // 0x60
    ::Il2CppList<::UnityEngine::Rendering::UI::DebugUIHandlerIndirectToggle*>* toggles; // 0x68
    ::UnityEngine::Rendering::DebugUI__BitField* m_Field; // 0x70
    ::UnityEngine::Rendering::UI::DebugUIHandlerContainer* m_Container; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21475F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERBITFIELD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERBITFIELD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetWidget = ::System::Void (*)(void*, ::UnityEngine::Rendering::DebugUI__Widget*, const ::MethodInfo*);
    struct Hook_SetWidget { static constexpr ::std::uintptr_t rva = 0x21474F70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetWidget"; using Fn = Fn_SetWidget; };
    ::System::Void SetWidget(::UnityEngine::Rendering::DebugUI__Widget* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERBITFIELD_SETWIDGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::DebugUI__Widget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERBITFIELD_SETWIDGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetWidget(::UnityEngine::Rendering::DebugUI__Widget* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GetValue = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetValue { static constexpr ::std::uintptr_t rva = 0x214754A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetValue"; using Fn = Fn_GetValue; };
    ::System::Boolean GetValue(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERBITFIELD_GETVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERBITFIELD_GETVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetValue = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetValue { static constexpr ::std::uintptr_t rva = 0x21475520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetValue"; using Fn = Fn_SetValue; };
    ::System::Void SetValue(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERBITFIELD_SETVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERBITFIELD_SETVALUE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnSelection = ::System::Boolean (*)(void*, ::System::Boolean, ::UnityEngine::Rendering::UI::DebugUIHandlerWidget*, const ::MethodInfo*);
    struct Hook_OnSelection { static constexpr ::std::uintptr_t rva = 0x214757D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnSelection"; using Fn = Fn_OnSelection; };
    ::System::Boolean OnSelection(::System::Boolean a1, ::UnityEngine::Rendering::UI::DebugUIHandlerWidget* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERBITFIELD_ONSELECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, ::UnityEngine::Rendering::UI::DebugUIHandlerWidget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERBITFIELD_ONSELECTION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OnSelection(::System::Boolean a1, ::UnityEngine::Rendering::UI::DebugUIHandlerWidget* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_OnDeselection = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDeselection { static constexpr ::std::uintptr_t rva = 0x21475B80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnDeselection"; using Fn = Fn_OnDeselection; };
    ::System::Void OnDeselection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERBITFIELD_ONDESELECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERBITFIELD_ONDESELECTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDeselection() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnIncrement = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnIncrement { static constexpr ::std::uintptr_t rva = 0x21475C60u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnIncrement"; using Fn = Fn_OnIncrement; };
    ::System::Void OnIncrement(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERBITFIELD_ONINCREMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERBITFIELD_ONINCREMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnIncrement(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_OnDecrement = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnDecrement { static constexpr ::std::uintptr_t rva = 0x21475C90u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnDecrement"; using Fn = Fn_OnDecrement; };
    ::System::Void OnDecrement(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERBITFIELD_ONDECREMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERBITFIELD_ONDECREMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDecrement(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_OnAction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAction { static constexpr ::std::uintptr_t rva = 0x21475CC0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnAction"; using Fn = Fn_OnAction; };
    ::System::Void OnAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERBITFIELD_ONACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERBITFIELD_ONACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAction() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Next = ::UnityEngine::Rendering::UI::DebugUIHandlerWidget* (*)(void*, const ::MethodInfo*);
    struct Hook_Next { static constexpr ::std::uintptr_t rva = 0x21475CF0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Next"; using Fn = Fn_Next; };
    ::UnityEngine::Rendering::UI::DebugUIHandlerWidget* Next(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERBITFIELD_NEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::UI::DebugUIHandlerWidget* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERBITFIELD_NEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Rendering::UI::DebugUIHandlerWidget* CallVirtual_Next() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Rendering::UI::DebugUIHandlerWidget*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugUIHandlerBitField) == 0x80, "DebugUIHandlerBitField size mismatch");
static_assert(offsetof(DebugUIHandlerBitField, nameLabel) == 0x58, "DebugUIHandlerBitField.nameLabel offset mismatch");
static_assert(offsetof(DebugUIHandlerBitField, valueToggle) == 0x60, "DebugUIHandlerBitField.valueToggle offset mismatch");
static_assert(offsetof(DebugUIHandlerBitField, toggles) == 0x68, "DebugUIHandlerBitField.toggles offset mismatch");
static_assert(offsetof(DebugUIHandlerBitField, m_Field) == 0x70, "DebugUIHandlerBitField.m_Field offset mismatch");
static_assert(offsetof(DebugUIHandlerBitField, m_Container) == 0x78, "DebugUIHandlerBitField.m_Container offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering::UI
