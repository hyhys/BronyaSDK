#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_ProBuilder_D8188B/Edge.h"

#define UNITYENGINE_PROBUILDER_TRIANGLE_CTOR_OFFSET UNITYSDK_OFFSET(0x19340)
#define UNITYENGINE_PROBUILDER_TRIANGLE_GET_A_OFFSET UNITYSDK_OFFSET(0xEC20)
#define UNITYENGINE_PROBUILDER_TRIANGLE_GET_B_OFFSET UNITYSDK_OFFSET(0xEE50)
#define UNITYENGINE_PROBUILDER_TRIANGLE_GET_C_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define UNITYENGINE_PROBUILDER_TRIANGLE_GET_INDICES_OFFSET UNITYSDK_OFFSET(0x3F02240)
#define UNITYENGINE_PROBUILDER_TRIANGLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x3F022A0)
#define UNITYENGINE_PROBUILDER_TRIANGLE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3F022C0)
#define UNITYENGINE_PROBUILDER_TRIANGLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3F02320)
#define UNITYENGINE_PROBUILDER_TRIANGLE_ISADJACENT_OFFSET UNITYSDK_OFFSET(0x3F02340)
#define UNITYENGINE_PROBUILDER_TRIANGLE_CONTAINSEDGE_OFFSET UNITYSDK_OFFSET(0x3F023A0)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct Triangle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46346u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_A = 0x0u;
    static constexpr ::std::size_t kField_m_B = 0x4u;
    static constexpr ::std::size_t kField_m_C = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x19340u;
    static constexpr ::std::uintptr_t kRva_get_a = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_b = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_get_c = 0xB2E0u;
    static constexpr ::std::uintptr_t kRva_get_indices = 0x3F02240u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3F022A0u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3F022C0u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3F02320u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_IsAdjacent = 0x3F02340u;
    static constexpr ::std::uintptr_t kRva_ContainsEdge = 0x3F023A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Triangle_TypeDefinitionIndex = 46346u;
#pragma pack(push, 1)
struct Triangle {
    ::System::Int32 m_A; // 0x0
    ::System::Int32 m_B; // 0x4
    ::System::Int32 m_C; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x19340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_TRIANGLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_TRIANGLE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_a = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_a { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_a"; using Fn = Fn_get_a; };
    ::System::Int32 get_a(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_TRIANGLE_GET_A_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_TRIANGLE_GET_A_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_b = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_b { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_b"; using Fn = Fn_get_b; };
    ::System::Int32 get_b(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_TRIANGLE_GET_B_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_TRIANGLE_GET_B_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_c = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_c { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_c"; using Fn = Fn_get_c; };
    ::System::Int32 get_c(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_TRIANGLE_GET_C_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_TRIANGLE_GET_C_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_indices = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_indices { static constexpr ::std::uintptr_t rva = 0x3F02240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_indices"; using Fn = Fn_get_indices; };
    ::Il2CppObject* get_indices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_TRIANGLE_GET_INDICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_TRIANGLE_GET_INDICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::UnityEngine::ProBuilder::Triangle, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3F022A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::UnityEngine::ProBuilder::Triangle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_TRIANGLE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::ProBuilder::Triangle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_TRIANGLE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::UnityEngine::ProBuilder::Triangle a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3F022C0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_TRIANGLE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_TRIANGLE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3F02320u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_TRIANGLE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_TRIANGLE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_IsAdjacent = ::System::Boolean (*)(void*, ::UnityEngine::ProBuilder::Triangle, const ::MethodInfo*);
    struct Hook_IsAdjacent { static constexpr ::std::uintptr_t rva = 0x3F02340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAdjacent"; using Fn = Fn_IsAdjacent; };
    ::System::Boolean IsAdjacent(::UnityEngine::ProBuilder::Triangle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_TRIANGLE_ISADJACENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::ProBuilder::Triangle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_TRIANGLE_ISADJACENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ContainsEdge = ::System::Boolean (*)(void*, ::UnityEngine::ProBuilder::Edge, const ::MethodInfo*);
    struct Hook_ContainsEdge { static constexpr ::std::uintptr_t rva = 0x3F023A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsEdge"; using Fn = Fn_ContainsEdge; };
    ::System::Boolean ContainsEdge(::UnityEngine::ProBuilder::Edge a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_TRIANGLE_CONTAINSEDGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::ProBuilder::Edge, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_TRIANGLE_CONTAINSEDGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Triangle) == 0xC, "Triangle size mismatch");
static_assert(offsetof(Triangle, m_A) == 0x0, "Triangle.m_A offset mismatch");
static_assert(offsetof(Triangle, m_B) == 0x4, "Triangle.m_B offset mismatch");
static_assert(offsetof(Triangle, m_C) == 0x8, "Triangle.m_C offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
