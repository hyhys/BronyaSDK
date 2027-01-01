#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/de/DebugUI__Flags.h"

#define UNITYENGINE_RENDERING_DEBUGUI_WIDGET_CTOR_OFFSET UNITYSDK_OFFSET(0x21465A50)
#define UNITYENGINE_RENDERING_DEBUGUI_WIDGET_GET_PANEL_OFFSET UNITYSDK_OFFSET(0x21468D30)
#define UNITYENGINE_RENDERING_DEBUGUI_WIDGET_SET_PANEL_OFFSET UNITYSDK_OFFSET(0x21468D40)
#define UNITYENGINE_RENDERING_DEBUGUI_WIDGET_GET_PARENT_OFFSET UNITYSDK_OFFSET(0x21468D50)
#define UNITYENGINE_RENDERING_DEBUGUI_WIDGET_SET_PARENT_OFFSET UNITYSDK_OFFSET(0x21468D60)
#define UNITYENGINE_RENDERING_DEBUGUI_WIDGET_GET_FLAGS_OFFSET UNITYSDK_OFFSET(0x21468D70)
#define UNITYENGINE_RENDERING_DEBUGUI_WIDGET_SET_FLAGS_OFFSET UNITYSDK_OFFSET(0x21468D80)
#define UNITYENGINE_RENDERING_DEBUGUI_WIDGET_GET_DISPLAYNAME_OFFSET UNITYSDK_OFFSET(0x21468D90)
#define UNITYENGINE_RENDERING_DEBUGUI_WIDGET_SET_DISPLAYNAME_OFFSET UNITYSDK_OFFSET(0x21468DA0)
#define UNITYENGINE_RENDERING_DEBUGUI_WIDGET_GET_QUERYPATH_OFFSET UNITYSDK_OFFSET(0x21468DB0)
#define UNITYENGINE_RENDERING_DEBUGUI_WIDGET_SET_QUERYPATH_OFFSET UNITYSDK_OFFSET(0x21468DC0)
#define UNITYENGINE_RENDERING_DEBUGUI_WIDGET_GET_ISEDITORONLY_OFFSET UNITYSDK_OFFSET(0x21468DD0)
#define UNITYENGINE_RENDERING_DEBUGUI_WIDGET_GET_ISRUNTIMEONLY_OFFSET UNITYSDK_OFFSET(0x21468DE0)
#define UNITYENGINE_RENDERING_DEBUGUI_WIDGET_GET_ISINACTIVEINEDITOR_OFFSET UNITYSDK_OFFSET(0x21468DF0)
#define UNITYENGINE_RENDERING_DEBUGUI_WIDGET_GENERATEQUERYPATH_OFFSET UNITYSDK_OFFSET(0x21466D10)
#define UNITYENGINE_RENDERING_DEBUGUI_WIDGET_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x21468E10)

namespace UnityEngine::Rendering {
namespace offsets {
struct DebugUI__Widget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37232u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__queryPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Parent = 0x18u;
    static constexpr ::std::size_t kField__displayName_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Panel = 0x28u;
    static constexpr ::std::size_t kField__flags_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21465A50u;
    static constexpr ::std::uintptr_t kRva_get_panel = 0x21468D30u;
    static constexpr int kSlot_get_panel = 4;
    static constexpr ::std::uintptr_t kRva_set_panel = 0x21468D40u;
    static constexpr int kSlot_set_panel = 5;
    static constexpr ::std::uintptr_t kRva_get_parent = 0x21468D50u;
    static constexpr int kSlot_get_parent = 6;
    static constexpr ::std::uintptr_t kRva_set_parent = 0x21468D60u;
    static constexpr int kSlot_set_parent = 7;
    static constexpr ::std::uintptr_t kRva_get_flags = 0x21468D70u;
    static constexpr ::std::uintptr_t kRva_set_flags = 0x21468D80u;
    static constexpr ::std::uintptr_t kRva_get_displayName = 0x21468D90u;
    static constexpr int kSlot_get_displayName = 8;
    static constexpr ::std::uintptr_t kRva_set_displayName = 0x21468DA0u;
    static constexpr int kSlot_set_displayName = 9;
    static constexpr ::std::uintptr_t kRva_get_queryPath = 0x21468DB0u;
    static constexpr int kSlot_get_queryPath = 10;
    static constexpr ::std::uintptr_t kRva_set_queryPath = 0x21468DC0u;
    static constexpr ::std::uintptr_t kRva_get_isEditorOnly = 0x21468DD0u;
    static constexpr ::std::uintptr_t kRva_get_isRuntimeOnly = 0x21468DE0u;
    static constexpr ::std::uintptr_t kRva_get_isInactiveInEditor = 0x21468DF0u;
    static constexpr ::std::uintptr_t kRva_GenerateQueryPath = 0x21466D10u;
    static constexpr int kSlot_GenerateQueryPath = 11;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x21468E10u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugUI__Widget_TypeDefinitionIndex = 37232u;
#pragma pack(push, 1)
class DebugUI__Widget : public ::Il2CppObject {
public:
    ::System::String* _queryPath_k_u_BackingField; // 0x10
    ::UnityEngine::Rendering::DebugUI__IContainer* m_Parent; // 0x18
    ::System::String* _displayName_k_u_BackingField; // 0x20
    ::UnityEngine::Rendering::DebugUI__Panel* m_Panel; // 0x28
    ::UnityEngine::Rendering::DebugUI__Flags _flags_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21465A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_WIDGET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_WIDGET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_panel = ::UnityEngine::Rendering::DebugUI__Panel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_panel { static constexpr ::std::uintptr_t rva = 0x21468D30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_panel"; using Fn = Fn_get_panel; };
    ::UnityEngine::Rendering::DebugUI__Panel* get_panel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_WIDGET_GET_PANEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::DebugUI__Panel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_WIDGET_GET_PANEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Rendering::DebugUI__Panel* CallVirtual_get_panel() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Rendering::DebugUI__Panel*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_panel = ::System::Void (*)(void*, ::UnityEngine::Rendering::DebugUI__Panel*, const ::MethodInfo*);
    struct Hook_set_panel { static constexpr ::std::uintptr_t rva = 0x21468D40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_panel"; using Fn = Fn_set_panel; };
    ::System::Void set_panel(::UnityEngine::Rendering::DebugUI__Panel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_WIDGET_SET_PANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::DebugUI__Panel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_WIDGET_SET_PANEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_panel(::UnityEngine::Rendering::DebugUI__Panel* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_parent = ::UnityEngine::Rendering::DebugUI__IContainer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_parent { static constexpr ::std::uintptr_t rva = 0x21468D50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_parent"; using Fn = Fn_get_parent; };
    ::UnityEngine::Rendering::DebugUI__IContainer* get_parent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_WIDGET_GET_PARENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::DebugUI__IContainer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_WIDGET_GET_PARENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Rendering::DebugUI__IContainer* CallVirtual_get_parent() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Rendering::DebugUI__IContainer*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_parent = ::System::Void (*)(void*, ::UnityEngine::Rendering::DebugUI__IContainer*, const ::MethodInfo*);
    struct Hook_set_parent { static constexpr ::std::uintptr_t rva = 0x21468D60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_parent"; using Fn = Fn_set_parent; };
    ::System::Void set_parent(::UnityEngine::Rendering::DebugUI__IContainer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_WIDGET_SET_PARENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::DebugUI__IContainer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_WIDGET_SET_PARENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_parent(::UnityEngine::Rendering::DebugUI__IContainer* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_get_flags = ::UnityEngine::Rendering::DebugUI__Flags (*)(void*, const ::MethodInfo*);
    struct Hook_get_flags { static constexpr ::std::uintptr_t rva = 0x21468D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_flags"; using Fn = Fn_get_flags; };
    ::UnityEngine::Rendering::DebugUI__Flags get_flags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_WIDGET_GET_FLAGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::DebugUI__Flags (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_WIDGET_GET_FLAGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_flags = ::System::Void (*)(void*, ::UnityEngine::Rendering::DebugUI__Flags, const ::MethodInfo*);
    struct Hook_set_flags { static constexpr ::std::uintptr_t rva = 0x21468D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_flags"; using Fn = Fn_set_flags; };
    ::System::Void set_flags(::UnityEngine::Rendering::DebugUI__Flags a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_WIDGET_SET_FLAGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::DebugUI__Flags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_WIDGET_SET_FLAGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_displayName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_displayName { static constexpr ::std::uintptr_t rva = 0x21468D90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_displayName"; using Fn = Fn_get_displayName; };
    ::System::String* get_displayName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_WIDGET_GET_DISPLAYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_WIDGET_GET_DISPLAYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_displayName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_displayName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_displayName { static constexpr ::std::uintptr_t rva = 0x21468DA0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "set_displayName"; using Fn = Fn_set_displayName; };
    ::System::Void set_displayName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_WIDGET_SET_DISPLAYNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_WIDGET_SET_DISPLAYNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_displayName(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_get_queryPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_queryPath { static constexpr ::std::uintptr_t rva = 0x21468DB0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_queryPath"; using Fn = Fn_get_queryPath; };
    ::System::String* get_queryPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_WIDGET_GET_QUERYPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_WIDGET_GET_QUERYPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_queryPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_queryPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_queryPath { static constexpr ::std::uintptr_t rva = 0x21468DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_queryPath"; using Fn = Fn_set_queryPath; };
    ::System::Void set_queryPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_WIDGET_SET_QUERYPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_WIDGET_SET_QUERYPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_isEditorOnly = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isEditorOnly { static constexpr ::std::uintptr_t rva = 0x21468DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isEditorOnly"; using Fn = Fn_get_isEditorOnly; };
    ::System::Boolean get_isEditorOnly(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_WIDGET_GET_ISEDITORONLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_WIDGET_GET_ISEDITORONLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_isRuntimeOnly = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isRuntimeOnly { static constexpr ::std::uintptr_t rva = 0x21468DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isRuntimeOnly"; using Fn = Fn_get_isRuntimeOnly; };
    ::System::Boolean get_isRuntimeOnly(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_WIDGET_GET_ISRUNTIMEONLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_WIDGET_GET_ISRUNTIMEONLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_isInactiveInEditor = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isInactiveInEditor { static constexpr ::std::uintptr_t rva = 0x21468DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isInactiveInEditor"; using Fn = Fn_get_isInactiveInEditor; };
    ::System::Boolean get_isInactiveInEditor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_WIDGET_GET_ISINACTIVEINEDITOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_WIDGET_GET_ISINACTIVEINEDITOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GenerateQueryPath = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GenerateQueryPath { static constexpr ::std::uintptr_t rva = 0x21466D10u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GenerateQueryPath"; using Fn = Fn_GenerateQueryPath; };
    ::System::Void GenerateQueryPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_WIDGET_GENERATEQUERYPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_WIDGET_GENERATEQUERYPATH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GenerateQueryPath() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x21468E10u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_WIDGET_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_WIDGET_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugUI__Widget) == 0x38, "DebugUI__Widget size mismatch");
static_assert(offsetof(DebugUI__Widget, _queryPath_k_u_BackingField) == 0x10, "DebugUI__Widget._queryPath_k_u_BackingField offset mismatch");
static_assert(offsetof(DebugUI__Widget, m_Parent) == 0x18, "DebugUI__Widget.m_Parent offset mismatch");
static_assert(offsetof(DebugUI__Widget, _displayName_k_u_BackingField) == 0x20, "DebugUI__Widget._displayName_k_u_BackingField offset mismatch");
static_assert(offsetof(DebugUI__Widget, m_Panel) == 0x28, "DebugUI__Widget.m_Panel offset mismatch");
static_assert(offsetof(DebugUI__Widget, _flags_k_u_BackingField) == 0x30, "DebugUI__Widget._flags_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
