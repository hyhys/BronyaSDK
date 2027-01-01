#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/de/DebugUI__Flags.h"

#define UNITYENGINE_RENDERING_DEBUGUI_PANEL_CTOR_OFFSET UNITYSDK_OFFSET(0x21461390)
#define UNITYENGINE_RENDERING_DEBUGUI_PANEL_GET_FLAGS_OFFSET UNITYSDK_OFFSET(0x21468830)
#define UNITYENGINE_RENDERING_DEBUGUI_PANEL_SET_FLAGS_OFFSET UNITYSDK_OFFSET(0x21468840)
#define UNITYENGINE_RENDERING_DEBUGUI_PANEL_GET_DISPLAYNAME_OFFSET UNITYSDK_OFFSET(0x21468850)
#define UNITYENGINE_RENDERING_DEBUGUI_PANEL_SET_DISPLAYNAME_OFFSET UNITYSDK_OFFSET(0x21468860)
#define UNITYENGINE_RENDERING_DEBUGUI_PANEL_GET_GROUPINDEX_OFFSET UNITYSDK_OFFSET(0x21468870)
#define UNITYENGINE_RENDERING_DEBUGUI_PANEL_SET_GROUPINDEX_OFFSET UNITYSDK_OFFSET(0x21468880)
#define UNITYENGINE_RENDERING_DEBUGUI_PANEL_GET_QUERYPATH_OFFSET UNITYSDK_OFFSET(0x21468890)
#define UNITYENGINE_RENDERING_DEBUGUI_PANEL_GET_ISEDITORONLY_OFFSET UNITYSDK_OFFSET(0x214688A0)
#define UNITYENGINE_RENDERING_DEBUGUI_PANEL_GET_ISRUNTIMEONLY_OFFSET UNITYSDK_OFFSET(0x214688B0)
#define UNITYENGINE_RENDERING_DEBUGUI_PANEL_GET_ISINACTIVEINEDITOR_OFFSET UNITYSDK_OFFSET(0x214688C0)
#define UNITYENGINE_RENDERING_DEBUGUI_PANEL_GET_EDITORFORCEUPDATE_OFFSET UNITYSDK_OFFSET(0x214688E0)
#define UNITYENGINE_RENDERING_DEBUGUI_PANEL_GET_CHILDREN_OFFSET UNITYSDK_OFFSET(0x214688F0)
#define UNITYENGINE_RENDERING_DEBUGUI_PANEL_SET_CHILDREN_OFFSET UNITYSDK_OFFSET(0x21468900)
#define UNITYENGINE_RENDERING_DEBUGUI_PANEL_ADD_ONSETDIRTY_OFFSET UNITYSDK_OFFSET(0x214619A0)
#define UNITYENGINE_RENDERING_DEBUGUI_PANEL_REMOVE_ONSETDIRTY_OFFSET UNITYSDK_OFFSET(0x214611B0)
#define UNITYENGINE_RENDERING_DEBUGUI_PANEL_ONITEMADDED_OFFSET UNITYSDK_OFFSET(0x21468910)
#define UNITYENGINE_RENDERING_DEBUGUI_PANEL_ONITEMREMOVED_OFFSET UNITYSDK_OFFSET(0x21468A30)
#define UNITYENGINE_RENDERING_DEBUGUI_PANEL_SETDIRTY_OFFSET UNITYSDK_OFFSET(0x21466FA0)
#define UNITYENGINE_RENDERING_DEBUGUI_PANEL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x21460B40)
#define UNITYENGINE_RENDERING_DEBUGUI_PANEL_SYSTEM_ICOMPARABLE_UNITYENGINE_RENDERING_DEBUGUI_PANEL_COMPARETO_OFFSET UNITYSDK_OFFSET(0x21468B50)

namespace UnityEngine::Rendering {
namespace offsets {
struct DebugUI__Panel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37229u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onSetDirty = 0x10u;
    static constexpr ::std::size_t kField__children_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField__displayName_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField__flags_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField__groupIndex_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21461390u;
    static constexpr ::std::uintptr_t kRva_get_flags = 0x21468830u;
    static constexpr ::std::uintptr_t kRva_set_flags = 0x21468840u;
    static constexpr ::std::uintptr_t kRva_get_displayName = 0x21468850u;
    static constexpr int kSlot_get_displayName = 5;
    static constexpr ::std::uintptr_t kRva_set_displayName = 0x21468860u;
    static constexpr int kSlot_set_displayName = 6;
    static constexpr ::std::uintptr_t kRva_get_groupIndex = 0x21468870u;
    static constexpr ::std::uintptr_t kRva_set_groupIndex = 0x21468880u;
    static constexpr ::std::uintptr_t kRva_get_queryPath = 0x21468890u;
    static constexpr int kSlot_get_queryPath = 7;
    static constexpr ::std::uintptr_t kRva_get_isEditorOnly = 0x214688A0u;
    static constexpr ::std::uintptr_t kRva_get_isRuntimeOnly = 0x214688B0u;
    static constexpr ::std::uintptr_t kRva_get_isInactiveInEditor = 0x214688C0u;
    static constexpr ::std::uintptr_t kRva_get_editorForceUpdate = 0x214688E0u;
    static constexpr ::std::uintptr_t kRva_get_children = 0x214688F0u;
    static constexpr int kSlot_get_children = 4;
    static constexpr ::std::uintptr_t kRva_set_children = 0x21468900u;
    static constexpr ::std::uintptr_t kRva_add_onSetDirty = 0x214619A0u;
    static constexpr ::std::uintptr_t kRva_remove_onSetDirty = 0x214611B0u;
    static constexpr ::std::uintptr_t kRva_OnItemAdded = 0x21468910u;
    static constexpr int kSlot_OnItemAdded = 9;
    static constexpr ::std::uintptr_t kRva_OnItemRemoved = 0x21468A30u;
    static constexpr int kSlot_OnItemRemoved = 10;
    static constexpr ::std::uintptr_t kRva_SetDirty = 0x21466FA0u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x21460B40u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_System_IComparable_UnityEngine_Rendering_DebugUI_Panel_u_CompareTo = 0x21468B50u;
    static constexpr int kSlot_System_IComparable_UnityEngine_Rendering_DebugUI_Panel_u_CompareTo = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugUI__Panel_TypeDefinitionIndex = 37229u;
#pragma pack(push, 1)
class DebugUI__Panel : public ::Il2CppObject {
public:
    using u_u_c = ::UnityEngine::Rendering::DebugUI__Panel__u_u_c;
    ::Il2CppObject* onSetDirty; // 0x10
    ::Il2CppObject* _children_k_u_BackingField; // 0x18
    ::System::String* _displayName_k_u_BackingField; // 0x20
    ::UnityEngine::Rendering::DebugUI__Flags _flags_k_u_BackingField; // 0x28
    ::System::Int32 _groupIndex_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21461390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_PANEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_PANEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_flags = ::UnityEngine::Rendering::DebugUI__Flags (*)(void*, const ::MethodInfo*);
    struct Hook_get_flags { static constexpr ::std::uintptr_t rva = 0x21468830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_flags"; using Fn = Fn_get_flags; };
    ::UnityEngine::Rendering::DebugUI__Flags get_flags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_PANEL_GET_FLAGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::DebugUI__Flags (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_PANEL_GET_FLAGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_flags = ::System::Void (*)(void*, ::UnityEngine::Rendering::DebugUI__Flags, const ::MethodInfo*);
    struct Hook_set_flags { static constexpr ::std::uintptr_t rva = 0x21468840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_flags"; using Fn = Fn_set_flags; };
    ::System::Void set_flags(::UnityEngine::Rendering::DebugUI__Flags a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_PANEL_SET_FLAGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::DebugUI__Flags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_PANEL_SET_FLAGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_displayName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_displayName { static constexpr ::std::uintptr_t rva = 0x21468850u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_displayName"; using Fn = Fn_get_displayName; };
    ::System::String* get_displayName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_PANEL_GET_DISPLAYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_PANEL_GET_DISPLAYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_displayName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_displayName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_displayName { static constexpr ::std::uintptr_t rva = 0x21468860u; static constexpr int slot = 6; static constexpr ::std::string_view name = "set_displayName"; using Fn = Fn_set_displayName; };
    ::System::Void set_displayName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_PANEL_SET_DISPLAYNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_PANEL_SET_DISPLAYNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_displayName(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_get_groupIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_groupIndex { static constexpr ::std::uintptr_t rva = 0x21468870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_groupIndex"; using Fn = Fn_get_groupIndex; };
    ::System::Int32 get_groupIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_PANEL_GET_GROUPINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_PANEL_GET_GROUPINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_groupIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_groupIndex { static constexpr ::std::uintptr_t rva = 0x21468880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_groupIndex"; using Fn = Fn_set_groupIndex; };
    ::System::Void set_groupIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_PANEL_SET_GROUPINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_PANEL_SET_GROUPINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_queryPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_queryPath { static constexpr ::std::uintptr_t rva = 0x21468890u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_queryPath"; using Fn = Fn_get_queryPath; };
    ::System::String* get_queryPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_PANEL_GET_QUERYPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_PANEL_GET_QUERYPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_queryPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_isEditorOnly = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isEditorOnly { static constexpr ::std::uintptr_t rva = 0x214688A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isEditorOnly"; using Fn = Fn_get_isEditorOnly; };
    ::System::Boolean get_isEditorOnly(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_PANEL_GET_ISEDITORONLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_PANEL_GET_ISEDITORONLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_isRuntimeOnly = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isRuntimeOnly { static constexpr ::std::uintptr_t rva = 0x214688B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isRuntimeOnly"; using Fn = Fn_get_isRuntimeOnly; };
    ::System::Boolean get_isRuntimeOnly(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_PANEL_GET_ISRUNTIMEONLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_PANEL_GET_ISRUNTIMEONLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_isInactiveInEditor = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isInactiveInEditor { static constexpr ::std::uintptr_t rva = 0x214688C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isInactiveInEditor"; using Fn = Fn_get_isInactiveInEditor; };
    ::System::Boolean get_isInactiveInEditor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_PANEL_GET_ISINACTIVEINEDITOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_PANEL_GET_ISINACTIVEINEDITOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_editorForceUpdate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_editorForceUpdate { static constexpr ::std::uintptr_t rva = 0x214688E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_editorForceUpdate"; using Fn = Fn_get_editorForceUpdate; };
    ::System::Boolean get_editorForceUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_PANEL_GET_EDITORFORCEUPDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_PANEL_GET_EDITORFORCEUPDATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_children = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_children { static constexpr ::std::uintptr_t rva = 0x214688F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_children"; using Fn = Fn_get_children; };
    ::Il2CppObject* get_children(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_PANEL_GET_CHILDREN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_PANEL_GET_CHILDREN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_children() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_children = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_children { static constexpr ::std::uintptr_t rva = 0x21468900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_children"; using Fn = Fn_set_children; };
    ::System::Void set_children(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_PANEL_SET_CHILDREN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_PANEL_SET_CHILDREN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_onSetDirty = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_onSetDirty { static constexpr ::std::uintptr_t rva = 0x214619A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_onSetDirty"; using Fn = Fn_add_onSetDirty; };
    ::System::Void add_onSetDirty(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_PANEL_ADD_ONSETDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_PANEL_ADD_ONSETDIRTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_onSetDirty = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_onSetDirty { static constexpr ::std::uintptr_t rva = 0x214611B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_onSetDirty"; using Fn = Fn_remove_onSetDirty; };
    ::System::Void remove_onSetDirty(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_PANEL_REMOVE_ONSETDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_PANEL_REMOVE_ONSETDIRTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnItemAdded = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnItemAdded { static constexpr ::std::uintptr_t rva = 0x21468910u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnItemAdded"; using Fn = Fn_OnItemAdded; };
    ::System::Void OnItemAdded(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_PANEL_ONITEMADDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_PANEL_ONITEMADDED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnItemAdded(::Il2CppObject* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_OnItemRemoved = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnItemRemoved { static constexpr ::std::uintptr_t rva = 0x21468A30u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnItemRemoved"; using Fn = Fn_OnItemRemoved; };
    ::System::Void OnItemRemoved(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_PANEL_ONITEMREMOVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_PANEL_ONITEMREMOVED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnItemRemoved(::Il2CppObject* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_SetDirty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetDirty { static constexpr ::std::uintptr_t rva = 0x21466FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDirty"; using Fn = Fn_SetDirty; };
    ::System::Void SetDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_PANEL_SETDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_PANEL_SETDIRTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x21460B40u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_PANEL_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_PANEL_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_System_IComparable_UnityEngine_Rendering_DebugUI_Panel_u_CompareTo = ::System::Int32 (*)(void*, ::UnityEngine::Rendering::DebugUI__Panel*, const ::MethodInfo*);
    struct Hook_System_IComparable_UnityEngine_Rendering_DebugUI_Panel_u_CompareTo { static constexpr ::std::uintptr_t rva = 0x21468B50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "System.IComparable<UnityEngine.Rendering.DebugUI.Panel>.CompareTo"; using Fn = Fn_System_IComparable_UnityEngine_Rendering_DebugUI_Panel_u_CompareTo; };
    ::System::Int32 System_IComparable_UnityEngine_Rendering_DebugUI_Panel_u_CompareTo(::UnityEngine::Rendering::DebugUI__Panel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_PANEL_SYSTEM_ICOMPARABLE_UNITYENGINE_RENDERING_DEBUGUI_PANEL_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Rendering::DebugUI__Panel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_PANEL_SYSTEM_ICOMPARABLE_UNITYENGINE_RENDERING_DEBUGUI_PANEL_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_System_IComparable_UnityEngine_Rendering_DebugUI_Panel_u_CompareTo(::UnityEngine::Rendering::DebugUI__Panel* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugUI__Panel) == 0x30, "DebugUI__Panel size mismatch");
static_assert(offsetof(DebugUI__Panel, onSetDirty) == 0x10, "DebugUI__Panel.onSetDirty offset mismatch");
static_assert(offsetof(DebugUI__Panel, _children_k_u_BackingField) == 0x18, "DebugUI__Panel._children_k_u_BackingField offset mismatch");
static_assert(offsetof(DebugUI__Panel, _displayName_k_u_BackingField) == 0x20, "DebugUI__Panel._displayName_k_u_BackingField offset mismatch");
static_assert(offsetof(DebugUI__Panel, _flags_k_u_BackingField) == 0x28, "DebugUI__Panel._flags_k_u_BackingField offset mismatch");
static_assert(offsetof(DebugUI__Panel, _groupIndex_k_u_BackingField) == 0x2C, "DebugUI__Panel._groupIndex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
