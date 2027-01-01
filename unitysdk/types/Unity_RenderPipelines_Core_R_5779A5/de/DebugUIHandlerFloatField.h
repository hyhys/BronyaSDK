#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/de/DebugUIHandlerWidget.h"

#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERFLOATFIELD_CTOR_OFFSET UNITYSDK_OFFSET(0x2147C740)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERFLOATFIELD_SETWIDGET_OFFSET UNITYSDK_OFFSET(0x2147C050)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERFLOATFIELD_ONSELECTION_OFFSET UNITYSDK_OFFSET(0x2147C250)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERFLOATFIELD_ONDESELECTION_OFFSET UNITYSDK_OFFSET(0x2147C400)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERFLOATFIELD_ONINCREMENT_OFFSET UNITYSDK_OFFSET(0x2147C5B0)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERFLOATFIELD_ONDECREMENT_OFFSET UNITYSDK_OFFSET(0x2147C6C0)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERFLOATFIELD_CHANGEVALUE_OFFSET UNITYSDK_OFFSET(0x2147C630)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERFLOATFIELD_UPDATEVALUELABEL_OFFSET UNITYSDK_OFFSET(0x2147C130)

namespace UnityEngine::Rendering::UI {
namespace offsets {
struct DebugUIHandlerFloatField_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37370u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_nameLabel = 0x58u;
    static constexpr ::std::size_t kField_valueLabel = 0x60u;
    static constexpr ::std::size_t kField_m_Field = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2147C740u;
    static constexpr ::std::uintptr_t kRva_SetWidget = 0x2147C050u;
    static constexpr int kSlot_SetWidget = 5;
    static constexpr ::std::uintptr_t kRva_OnSelection = 0x2147C250u;
    static constexpr int kSlot_OnSelection = 6;
    static constexpr ::std::uintptr_t kRva_OnDeselection = 0x2147C400u;
    static constexpr int kSlot_OnDeselection = 7;
    static constexpr ::std::uintptr_t kRva_OnIncrement = 0x2147C5B0u;
    static constexpr int kSlot_OnIncrement = 9;
    static constexpr ::std::uintptr_t kRva_OnDecrement = 0x2147C6C0u;
    static constexpr int kSlot_OnDecrement = 10;
    static constexpr ::std::uintptr_t kRva_ChangeValue = 0x2147C630u;
    static constexpr ::std::uintptr_t kRva_UpdateValueLabel = 0x2147C130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugUIHandlerFloatField_TypeDefinitionIndex = 37370u;
#pragma pack(push, 1)
class DebugUIHandlerFloatField : public ::UnityEngine::Rendering::UI::DebugUIHandlerWidget {
public:
    ::UnityEngine::UI::Text* nameLabel; // 0x58
    ::UnityEngine::UI::Text* valueLabel; // 0x60
    ::UnityEngine::Rendering::DebugUI__FloatField* m_Field; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2147C740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERFLOATFIELD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERFLOATFIELD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetWidget = ::System::Void (*)(void*, ::UnityEngine::Rendering::DebugUI__Widget*, const ::MethodInfo*);
    struct Hook_SetWidget { static constexpr ::std::uintptr_t rva = 0x2147C050u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetWidget"; using Fn = Fn_SetWidget; };
    ::System::Void SetWidget(::UnityEngine::Rendering::DebugUI__Widget* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERFLOATFIELD_SETWIDGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::DebugUI__Widget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERFLOATFIELD_SETWIDGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetWidget(::UnityEngine::Rendering::DebugUI__Widget* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_OnSelection = ::System::Boolean (*)(void*, ::System::Boolean, ::UnityEngine::Rendering::UI::DebugUIHandlerWidget*, const ::MethodInfo*);
    struct Hook_OnSelection { static constexpr ::std::uintptr_t rva = 0x2147C250u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnSelection"; using Fn = Fn_OnSelection; };
    ::System::Boolean OnSelection(::System::Boolean a1, ::UnityEngine::Rendering::UI::DebugUIHandlerWidget* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERFLOATFIELD_ONSELECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, ::UnityEngine::Rendering::UI::DebugUIHandlerWidget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERFLOATFIELD_ONSELECTION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OnSelection(::System::Boolean a1, ::UnityEngine::Rendering::UI::DebugUIHandlerWidget* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_OnDeselection = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDeselection { static constexpr ::std::uintptr_t rva = 0x2147C400u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnDeselection"; using Fn = Fn_OnDeselection; };
    ::System::Void OnDeselection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERFLOATFIELD_ONDESELECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERFLOATFIELD_ONDESELECTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDeselection() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnIncrement = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnIncrement { static constexpr ::std::uintptr_t rva = 0x2147C5B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnIncrement"; using Fn = Fn_OnIncrement; };
    ::System::Void OnIncrement(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERFLOATFIELD_ONINCREMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERFLOATFIELD_ONINCREMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnIncrement(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_OnDecrement = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnDecrement { static constexpr ::std::uintptr_t rva = 0x2147C6C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnDecrement"; using Fn = Fn_OnDecrement; };
    ::System::Void OnDecrement(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERFLOATFIELD_ONDECREMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERFLOATFIELD_ONDECREMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDecrement(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_ChangeValue = ::System::Void (*)(void*, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_ChangeValue { static constexpr ::std::uintptr_t rva = 0x2147C630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeValue"; using Fn = Fn_ChangeValue; };
    ::System::Void ChangeValue(::System::Boolean a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERFLOATFIELD_CHANGEVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERFLOATFIELD_CHANGEVALUE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateValueLabel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateValueLabel { static constexpr ::std::uintptr_t rva = 0x2147C130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateValueLabel"; using Fn = Fn_UpdateValueLabel; };
    ::System::Void UpdateValueLabel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERFLOATFIELD_UPDATEVALUELABEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERFLOATFIELD_UPDATEVALUELABEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugUIHandlerFloatField) == 0x70, "DebugUIHandlerFloatField size mismatch");
static_assert(offsetof(DebugUIHandlerFloatField, nameLabel) == 0x58, "DebugUIHandlerFloatField.nameLabel offset mismatch");
static_assert(offsetof(DebugUIHandlerFloatField, valueLabel) == 0x60, "DebugUIHandlerFloatField.valueLabel offset mismatch");
static_assert(offsetof(DebugUIHandlerFloatField, m_Field) == 0x68, "DebugUIHandlerFloatField.m_Field offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering::UI
