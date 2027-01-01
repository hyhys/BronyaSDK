#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RENDERING_DEBUGUI_BITFIELD_CTOR_OFFSET UNITYSDK_OFFSET(0x21465960)
#define UNITYENGINE_RENDERING_DEBUGUI_BITFIELD_GET_ENUMNAMES_OFFSET UNITYSDK_OFFSET(0x214654D0)
#define UNITYENGINE_RENDERING_DEBUGUI_BITFIELD_SET_ENUMNAMES_OFFSET UNITYSDK_OFFSET(0x214654E0)
#define UNITYENGINE_RENDERING_DEBUGUI_BITFIELD_GET_ENUMVALUES_OFFSET UNITYSDK_OFFSET(0x214654F0)
#define UNITYENGINE_RENDERING_DEBUGUI_BITFIELD_SET_ENUMVALUES_OFFSET UNITYSDK_OFFSET(0x21465500)
#define UNITYENGINE_RENDERING_DEBUGUI_BITFIELD_SET_ENUMTYPE_OFFSET UNITYSDK_OFFSET(0x21465510)
#define UNITYENGINE_RENDERING_DEBUGUI_BITFIELD_GET_ENUMTYPE_OFFSET UNITYSDK_OFFSET(0x21465950)

namespace UnityEngine::Rendering {
namespace offsets {
struct DebugUI__BitField_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37223u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__enumNames_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField__enumValues_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_EnumType = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21465960u;
    static constexpr ::std::uintptr_t kRva_get_enumNames = 0x214654D0u;
    static constexpr ::std::uintptr_t kRva_set_enumNames = 0x214654E0u;
    static constexpr ::std::uintptr_t kRva_get_enumValues = 0x214654F0u;
    static constexpr ::std::uintptr_t kRva_set_enumValues = 0x21465500u;
    static constexpr ::std::uintptr_t kRva_set_enumType = 0x21465510u;
    static constexpr ::std::uintptr_t kRva_get_enumType = 0x21465950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugUI__BitField_TypeDefinitionIndex = 37223u;
#pragma pack(push, 1)
class DebugUI__BitField : public ::Il2CppObject {
public:
    using u_u_c = ::UnityEngine::Rendering::DebugUI__BitField__u_u_c;
    ::std::uint8_t _pad_0x10[0x40];
    ::Il2CppArray<::UnityEngine::GUIContent*>* _enumNames_k_u_BackingField; // 0x50
    ::Il2CppArray<::System::Int32>* _enumValues_k_u_BackingField; // 0x58
    ::System::Type* m_EnumType; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21465960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_BITFIELD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_BITFIELD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_enumNames = ::Il2CppArray<::UnityEngine::GUIContent*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_enumNames { static constexpr ::std::uintptr_t rva = 0x214654D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enumNames"; using Fn = Fn_get_enumNames; };
    ::Il2CppArray<::UnityEngine::GUIContent*>* get_enumNames(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_BITFIELD_GET_ENUMNAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::GUIContent*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_BITFIELD_GET_ENUMNAMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_enumNames = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::GUIContent*>*, const ::MethodInfo*);
    struct Hook_set_enumNames { static constexpr ::std::uintptr_t rva = 0x214654E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_enumNames"; using Fn = Fn_set_enumNames; };
    ::System::Void set_enumNames(::Il2CppArray<::UnityEngine::GUIContent*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_BITFIELD_SET_ENUMNAMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::GUIContent*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_BITFIELD_SET_ENUMNAMES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_enumValues = ::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_enumValues { static constexpr ::std::uintptr_t rva = 0x214654F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enumValues"; using Fn = Fn_get_enumValues; };
    ::Il2CppArray<::System::Int32>* get_enumValues(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_BITFIELD_GET_ENUMVALUES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_BITFIELD_GET_ENUMVALUES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_enumValues = ::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_set_enumValues { static constexpr ::std::uintptr_t rva = 0x21465500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_enumValues"; using Fn = Fn_set_enumValues; };
    ::System::Void set_enumValues(::Il2CppArray<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_BITFIELD_SET_ENUMVALUES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_BITFIELD_SET_ENUMVALUES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_enumType = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_set_enumType { static constexpr ::std::uintptr_t rva = 0x21465510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_enumType"; using Fn = Fn_set_enumType; };
    ::System::Void set_enumType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_BITFIELD_SET_ENUMTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_BITFIELD_SET_ENUMTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_enumType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_enumType { static constexpr ::std::uintptr_t rva = 0x21465950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enumType"; using Fn = Fn_get_enumType; };
    ::System::Type* get_enumType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_BITFIELD_GET_ENUMTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_BITFIELD_GET_ENUMTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugUI__BitField) == 0x68, "DebugUI__BitField size mismatch");
static_assert(offsetof(DebugUI__BitField, _enumNames_k_u_BackingField) == 0x50, "DebugUI__BitField._enumNames_k_u_BackingField offset mismatch");
static_assert(offsetof(DebugUI__BitField, _enumValues_k_u_BackingField) == 0x58, "DebugUI__BitField._enumValues_k_u_BackingField offset mismatch");
static_assert(offsetof(DebugUI__BitField, m_EnumType) == 0x60, "DebugUI__BitField.m_EnumType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
