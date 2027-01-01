#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/de/DebugUI__Widget.h"

#define UNITYENGINE_RENDERING_DEBUGUI_CONTAINER_CTOR_OFFSET UNITYSDK_OFFSET(0x21465F20)
#define UNITYENGINE_RENDERING_DEBUGUI_CONTAINER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21466450)
#define UNITYENGINE_RENDERING_DEBUGUI_CONTAINER_GET_CHILDREN_OFFSET UNITYSDK_OFFSET(0x21465AC0)
#define UNITYENGINE_RENDERING_DEBUGUI_CONTAINER_SET_CHILDREN_OFFSET UNITYSDK_OFFSET(0x21465AD0)
#define UNITYENGINE_RENDERING_DEBUGUI_CONTAINER_GET_PANEL_OFFSET UNITYSDK_OFFSET(0x21465AE0)
#define UNITYENGINE_RENDERING_DEBUGUI_CONTAINER_SET_PANEL_OFFSET UNITYSDK_OFFSET(0x21465AF0)
#define UNITYENGINE_RENDERING_DEBUGUI_CONTAINER_GENERATEQUERYPATH_OFFSET UNITYSDK_OFFSET(0x21466900)
#define UNITYENGINE_RENDERING_DEBUGUI_CONTAINER_ONITEMADDED_OFFSET UNITYSDK_OFFSET(0x21466E60)
#define UNITYENGINE_RENDERING_DEBUGUI_CONTAINER_ONITEMREMOVED_OFFSET UNITYSDK_OFFSET(0x214673F0)
#define UNITYENGINE_RENDERING_DEBUGUI_CONTAINER_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x21467520)

namespace UnityEngine::Rendering {
namespace offsets {
struct DebugUI__Container_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37210u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__children_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21465F20u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21466450u;
    static constexpr ::std::uintptr_t kRva_get_children = 0x21465AC0u;
    static constexpr int kSlot_get_children = 12;
    static constexpr ::std::uintptr_t kRva_set_children = 0x21465AD0u;
    static constexpr ::std::uintptr_t kRva_get_panel = 0x21465AE0u;
    static constexpr int kSlot_get_panel = 4;
    static constexpr ::std::uintptr_t kRva_set_panel = 0x21465AF0u;
    static constexpr int kSlot_set_panel = 5;
    static constexpr ::std::uintptr_t kRva_GenerateQueryPath = 0x21466900u;
    static constexpr int kSlot_GenerateQueryPath = 11;
    static constexpr ::std::uintptr_t kRva_OnItemAdded = 0x21466E60u;
    static constexpr int kSlot_OnItemAdded = 16;
    static constexpr ::std::uintptr_t kRva_OnItemRemoved = 0x214673F0u;
    static constexpr int kSlot_OnItemRemoved = 17;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x21467520u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugUI__Container_TypeDefinitionIndex = 37210u;
#pragma pack(push, 1)
class DebugUI__Container : public ::UnityEngine::Rendering::DebugUI__Widget {
public:
    ::Il2CppObject* _children_k_u_BackingField; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21465F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_CONTAINER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_CONTAINER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21466450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_CONTAINER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_CONTAINER_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_children = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_children { static constexpr ::std::uintptr_t rva = 0x21465AC0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_children"; using Fn = Fn_get_children; };
    ::Il2CppObject* get_children(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_CONTAINER_GET_CHILDREN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_CONTAINER_GET_CHILDREN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_children() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_set_children = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_children { static constexpr ::std::uintptr_t rva = 0x21465AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_children"; using Fn = Fn_set_children; };
    ::System::Void set_children(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_CONTAINER_SET_CHILDREN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_CONTAINER_SET_CHILDREN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_panel = ::UnityEngine::Rendering::DebugUI__Panel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_panel { static constexpr ::std::uintptr_t rva = 0x21465AE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_panel"; using Fn = Fn_get_panel; };
    ::UnityEngine::Rendering::DebugUI__Panel* get_panel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_CONTAINER_GET_PANEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::DebugUI__Panel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_CONTAINER_GET_PANEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Rendering::DebugUI__Panel* CallVirtual_get_panel() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Rendering::DebugUI__Panel*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_panel = ::System::Void (*)(void*, ::UnityEngine::Rendering::DebugUI__Panel*, const ::MethodInfo*);
    struct Hook_set_panel { static constexpr ::std::uintptr_t rva = 0x21465AF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_panel"; using Fn = Fn_set_panel; };
    ::System::Void set_panel(::UnityEngine::Rendering::DebugUI__Panel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_CONTAINER_SET_PANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::DebugUI__Panel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_CONTAINER_SET_PANEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_panel(::UnityEngine::Rendering::DebugUI__Panel* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GenerateQueryPath = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GenerateQueryPath { static constexpr ::std::uintptr_t rva = 0x21466900u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GenerateQueryPath"; using Fn = Fn_GenerateQueryPath; };
    ::System::Void GenerateQueryPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_CONTAINER_GENERATEQUERYPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_CONTAINER_GENERATEQUERYPATH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GenerateQueryPath() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_OnItemAdded = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnItemAdded { static constexpr ::std::uintptr_t rva = 0x21466E60u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OnItemAdded"; using Fn = Fn_OnItemAdded; };
    ::System::Void OnItemAdded(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_CONTAINER_ONITEMADDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_CONTAINER_ONITEMADDED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnItemAdded(::Il2CppObject* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1, a2);
    }
    using Fn_OnItemRemoved = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnItemRemoved { static constexpr ::std::uintptr_t rva = 0x214673F0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnItemRemoved"; using Fn = Fn_OnItemRemoved; };
    ::System::Void OnItemRemoved(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_CONTAINER_ONITEMREMOVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_CONTAINER_ONITEMREMOVED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnItemRemoved(::Il2CppObject* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x21467520u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_CONTAINER_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_CONTAINER_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugUI__Container) == 0x40, "DebugUI__Container size mismatch");
static_assert(offsetof(DebugUI__Container, _children_k_u_BackingField) == 0x38, "DebugUI__Container._children_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
