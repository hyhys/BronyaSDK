#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RENDERING_SHADERTAGID_CTOR_OFFSET UNITYSDK_OFFSET(0x3F17160)
#define UNITYENGINE_RENDERING_SHADERTAGID_GET_ID_OFFSET UNITYSDK_OFFSET(0xEC20)
#define UNITYENGINE_RENDERING_SHADERTAGID_SET_ID_OFFSET UNITYSDK_OFFSET(0xB540)
#define UNITYENGINE_RENDERING_SHADERTAGID_GET_NAME_OFFSET UNITYSDK_OFFSET(0x3F17180)
#define UNITYENGINE_RENDERING_SHADERTAGID_EQUALS_OFFSET UNITYSDK_OFFSET(0x3F17190)
#define UNITYENGINE_RENDERING_SHADERTAGID_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0xB550)
#define UNITYENGINE_RENDERING_SHADERTAGID_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3F171F0)
#define UNITYENGINE_RENDERING_SHADERTAGID_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x215CE7C0)
#define UNITYENGINE_RENDERING_SHADERTAGID_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x215CE7D0)

namespace UnityEngine::Rendering {
namespace offsets {
struct ShaderTagId_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4773u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Id = 0x0u;
    static constexpr ::std::uint32_t kStatic_none = 0xDBF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3F17160u;
    static constexpr ::std::uintptr_t kRva_get_id = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_id = 0xB540u;
    static constexpr ::std::uintptr_t kRva_get_name = 0x3F17180u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3F17190u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0xB550u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3F171F0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x215CE7C0u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x215CE7D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShaderTagId_TypeDefinitionIndex = 4773u;
#pragma pack(push, 1)
struct ShaderTagId {
    ::System::Int32 m_Id; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Rendering::ShaderTagId* StaticGet_none() noexcept {
        return reinterpret_cast<::UnityEngine::Rendering::ShaderTagId*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderTagId_TypeDefinitionIndex, 0xDBF0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3F17160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SHADERTAGID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SHADERTAGID_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_id = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_id { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_id"; using Fn = Fn_get_id; };
    ::System::Int32 get_id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SHADERTAGID_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SHADERTAGID_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_id = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_id { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_id"; using Fn = Fn_set_id; };
    ::System::Void set_id(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SHADERTAGID_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SHADERTAGID_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_name { static constexpr ::std::uintptr_t rva = 0x3F17180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_name"; using Fn = Fn_get_name; };
    ::System::String* get_name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SHADERTAGID_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SHADERTAGID_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3F17190u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SHADERTAGID_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SHADERTAGID_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::UnityEngine::Rendering::ShaderTagId, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0xB550u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::UnityEngine::Rendering::ShaderTagId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SHADERTAGID_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Rendering::ShaderTagId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SHADERTAGID_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::UnityEngine::Rendering::ShaderTagId a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3F171F0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SHADERTAGID_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SHADERTAGID_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::UnityEngine::Rendering::ShaderTagId, ::UnityEngine::Rendering::ShaderTagId, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x215CE7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::UnityEngine::Rendering::ShaderTagId a1, ::UnityEngine::Rendering::ShaderTagId a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SHADERTAGID_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Rendering::ShaderTagId, ::UnityEngine::Rendering::ShaderTagId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SHADERTAGID_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::UnityEngine::Rendering::ShaderTagId, ::UnityEngine::Rendering::ShaderTagId, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x215CE7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::UnityEngine::Rendering::ShaderTagId a1, ::UnityEngine::Rendering::ShaderTagId a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SHADERTAGID_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Rendering::ShaderTagId, ::UnityEngine::Rendering::ShaderTagId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SHADERTAGID_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShaderTagId) == 0x4, "ShaderTagId size mismatch");
static_assert(offsetof(ShaderTagId, m_Id) == 0x0, "ShaderTagId.m_Id offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
