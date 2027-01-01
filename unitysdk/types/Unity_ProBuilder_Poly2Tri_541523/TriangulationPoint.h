#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PROBUILDER_POLY2TRI_TRIANGULATIONPOINT_CTOR_OFFSET UNITYSDK_OFFSET(0x21338080)
#define UNITYENGINE_PROBUILDER_POLY2TRI_TRIANGULATIONPOINT_GET_EDGES_OFFSET UNITYSDK_OFFSET(0x2133A770)
#define UNITYENGINE_PROBUILDER_POLY2TRI_TRIANGULATIONPOINT_SET_EDGES_OFFSET UNITYSDK_OFFSET(0x2133A780)
#define UNITYENGINE_PROBUILDER_POLY2TRI_TRIANGULATIONPOINT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x21338770)
#define UNITYENGINE_PROBUILDER_POLY2TRI_TRIANGULATIONPOINT_ADDEDGE_OFFSET UNITYSDK_OFFSET(0x21337520)
#define UNITYENGINE_PROBUILDER_POLY2TRI_TRIANGULATIONPOINT_GET_HASEDGES_OFFSET UNITYSDK_OFFSET(0x21330B20)

namespace UnityEngine::ProBuilder::Poly2Tri {
namespace offsets {
struct TriangulationPoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40343u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Edges_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_Y = 0x18u;
    static constexpr ::std::size_t kField_X = 0x20u;
    static constexpr ::std::size_t kField_Index = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21338080u;
    static constexpr ::std::uintptr_t kRva_get_Edges = 0x2133A770u;
    static constexpr ::std::uintptr_t kRva_set_Edges = 0x2133A780u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x21338770u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_AddEdge = 0x21337520u;
    static constexpr ::std::uintptr_t kRva_get_HasEdges = 0x21330B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TriangulationPoint_TypeDefinitionIndex = 40343u;
#pragma pack(push, 1)
class TriangulationPoint : public ::Il2CppObject {
public:
    ::Il2CppList<::UnityEngine::ProBuilder::Poly2Tri::DTSweepConstraint*>* m_Edges_k_u_BackingField; // 0x10
    ::System::Double Y; // 0x18
    ::System::Double X; // 0x20
    ::System::Int32 Index; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Double, ::System::Double, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21338080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Double a1, ::System::Double a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_TRIANGULATIONPOINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, ::System::Double, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_TRIANGULATIONPOINT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Edges = ::Il2CppList<::UnityEngine::ProBuilder::Poly2Tri::DTSweepConstraint*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Edges { static constexpr ::std::uintptr_t rva = 0x2133A770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Edges"; using Fn = Fn_get_Edges; };
    ::Il2CppList<::UnityEngine::ProBuilder::Poly2Tri::DTSweepConstraint*>* get_Edges(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_TRIANGULATIONPOINT_GET_EDGES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::ProBuilder::Poly2Tri::DTSweepConstraint*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_TRIANGULATIONPOINT_GET_EDGES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Edges = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::ProBuilder::Poly2Tri::DTSweepConstraint*>*, const ::MethodInfo*);
    struct Hook_set_Edges { static constexpr ::std::uintptr_t rva = 0x2133A780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Edges"; using Fn = Fn_set_Edges; };
    ::System::Void set_Edges(::Il2CppList<::UnityEngine::ProBuilder::Poly2Tri::DTSweepConstraint*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_TRIANGULATIONPOINT_SET_EDGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::ProBuilder::Poly2Tri::DTSweepConstraint*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_TRIANGULATIONPOINT_SET_EDGES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x21338770u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_TRIANGULATIONPOINT_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_TRIANGULATIONPOINT_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_AddEdge = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::DTSweepConstraint*, const ::MethodInfo*);
    struct Hook_AddEdge { static constexpr ::std::uintptr_t rva = 0x21337520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddEdge"; using Fn = Fn_AddEdge; };
    ::System::Void AddEdge(::UnityEngine::ProBuilder::Poly2Tri::DTSweepConstraint* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_TRIANGULATIONPOINT_ADDEDGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::DTSweepConstraint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_TRIANGULATIONPOINT_ADDEDGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasEdges = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasEdges { static constexpr ::std::uintptr_t rva = 0x21330B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasEdges"; using Fn = Fn_get_HasEdges; };
    ::System::Boolean get_HasEdges(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_TRIANGULATIONPOINT_GET_HASEDGES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_TRIANGULATIONPOINT_GET_HASEDGES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TriangulationPoint) == 0x30, "TriangulationPoint size mismatch");
static_assert(offsetof(TriangulationPoint, m_Edges_k_u_BackingField) == 0x10, "TriangulationPoint.m_Edges_k_u_BackingField offset mismatch");
static_assert(offsetof(TriangulationPoint, Y) == 0x18, "TriangulationPoint.Y offset mismatch");
static_assert(offsetof(TriangulationPoint, X) == 0x20, "TriangulationPoint.X offset mismatch");
static_assert(offsetof(TriangulationPoint, Index) == 0x28, "TriangulationPoint.Index offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder::Poly2Tri
