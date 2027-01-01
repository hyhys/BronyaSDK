#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_ProBuilder_Poly2Tri_541523/FixedBitArray3.h"

#define UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_CTOR_OFFSET UNITYSDK_OFFSET(0x213324B0)
#define UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_GET_ISINTERIOR_OFFSET UNITYSDK_OFFSET(0x213382E0)
#define UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_SET_ISINTERIOR_OFFSET UNITYSDK_OFFSET(0x213382F0)
#define UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_INDEXOF_OFFSET UNITYSDK_OFFSET(0x21336620)
#define UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_INDEXCCWFROM_OFFSET UNITYSDK_OFFSET(0x21338300)
#define UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_CONTAINS_OFFSET UNITYSDK_OFFSET(0x21331130)
#define UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_MARKNEIGHBOR_OFFSET UNITYSDK_OFFSET(0x213383B0)
#define UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_MARKNEIGHBOR_OFFSET_2 UNITYSDK_OFFSET(0x21332500)
#define UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_OPPOSITEPOINT_OFFSET UNITYSDK_OFFSET(0x21331250)
#define UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_NEIGHBORCWFROM_OFFSET UNITYSDK_OFFSET(0x213319A0)
#define UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_NEIGHBORCCWFROM_OFFSET UNITYSDK_OFFSET(0x21331870)
#define UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_NEIGHBORACROSSFROM_OFFSET UNITYSDK_OFFSET(0x213311A0)
#define UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_POINTCCWFROM_OFFSET UNITYSDK_OFFSET(0x213317B0)
#define UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_POINTCWFROM_OFFSET UNITYSDK_OFFSET(0x213318F0)
#define UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_ROTATECW_OFFSET UNITYSDK_OFFSET(0x21338580)
#define UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_LEGALIZE_OFFSET UNITYSDK_OFFSET(0x21336C30)
#define UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x21338630)
#define UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_MARKCONSTRAINEDEDGE_OFFSET UNITYSDK_OFFSET(0x21334B80)
#define UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_MARKCONSTRAINEDEDGE_OFFSET_2 UNITYSDK_OFFSET(0x21334C00)
#define UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_EDGEINDEX_OFFSET UNITYSDK_OFFSET(0x21334A70)
#define UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_GETCONSTRAINEDEDGECCW_OFFSET UNITYSDK_OFFSET(0x21336810)
#define UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_GETCONSTRAINEDEDGECW_OFFSET UNITYSDK_OFFSET(0x21331ED0)
#define UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_SETCONSTRAINEDEDGECCW_OFFSET UNITYSDK_OFFSET(0x21337100)
#define UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_SETCONSTRAINEDEDGECW_OFFSET UNITYSDK_OFFSET(0x21337260)
#define UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_GETDELAUNAYEDGECCW_OFFSET UNITYSDK_OFFSET(0x21336970)
#define UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_GETDELAUNAYEDGECW_OFFSET UNITYSDK_OFFSET(0x21336AD0)
#define UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_SETDELAUNAYEDGECCW_OFFSET UNITYSDK_OFFSET(0x21336E40)
#define UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_SETDELAUNAYEDGECW_OFFSET UNITYSDK_OFFSET(0x21336FA0)

namespace UnityEngine::ProBuilder::Poly2Tri {
namespace offsets {
struct DelaunayTriangle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40325u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Neighbors = 0x10u;
    static constexpr ::std::size_t kField_Points = 0x28u;
    static constexpr ::std::size_t kField_EdgeIsDelaunay = 0x40u;
    static constexpr ::std::size_t kField_m_IsInterior_k_u_BackingField = 0x43u;
    static constexpr ::std::size_t kField_EdgeIsConstrained = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x213324B0u;
    static constexpr ::std::uintptr_t kRva_get_IsInterior = 0x213382E0u;
    static constexpr ::std::uintptr_t kRva_set_IsInterior = 0x213382F0u;
    static constexpr ::std::uintptr_t kRva_IndexOf = 0x21336620u;
    static constexpr ::std::uintptr_t kRva_IndexCCWFrom = 0x21338300u;
    static constexpr ::std::uintptr_t kRva_Contains = 0x21331130u;
    static constexpr ::std::uintptr_t kRva_MarkNeighbor = 0x213383B0u;
    static constexpr ::std::uintptr_t kRva_MarkNeighbor_2 = 0x21332500u;
    static constexpr ::std::uintptr_t kRva_OppositePoint = 0x21331250u;
    static constexpr ::std::uintptr_t kRva_NeighborCWFrom = 0x213319A0u;
    static constexpr ::std::uintptr_t kRva_NeighborCCWFrom = 0x21331870u;
    static constexpr ::std::uintptr_t kRva_NeighborAcrossFrom = 0x213311A0u;
    static constexpr ::std::uintptr_t kRva_PointCCWFrom = 0x213317B0u;
    static constexpr ::std::uintptr_t kRva_PointCWFrom = 0x213318F0u;
    static constexpr ::std::uintptr_t kRva_RotateCW = 0x21338580u;
    static constexpr ::std::uintptr_t kRva_Legalize = 0x21336C30u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x21338630u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_MarkConstrainedEdge = 0x21334B80u;
    static constexpr ::std::uintptr_t kRva_MarkConstrainedEdge_2 = 0x21334C00u;
    static constexpr ::std::uintptr_t kRva_EdgeIndex = 0x21334A70u;
    static constexpr ::std::uintptr_t kRva_GetConstrainedEdgeCCW = 0x21336810u;
    static constexpr ::std::uintptr_t kRva_GetConstrainedEdgeCW = 0x21331ED0u;
    static constexpr ::std::uintptr_t kRva_SetConstrainedEdgeCCW = 0x21337100u;
    static constexpr ::std::uintptr_t kRva_SetConstrainedEdgeCW = 0x21337260u;
    static constexpr ::std::uintptr_t kRva_GetDelaunayEdgeCCW = 0x21336970u;
    static constexpr ::std::uintptr_t kRva_GetDelaunayEdgeCW = 0x21336AD0u;
    static constexpr ::std::uintptr_t kRva_SetDelaunayEdgeCCW = 0x21336E40u;
    static constexpr ::std::uintptr_t kRva_SetDelaunayEdgeCW = 0x21336FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DelaunayTriangle_TypeDefinitionIndex = 40325u;
#pragma pack(push, 1)
class DelaunayTriangle : public ::Il2CppObject {
public:
    ::std::uint8_t Neighbors[0x18]; // 0x10 (opaque: UnityEngine.ProBuilder.Poly2Tri.FixedArray3<UnityEngine.ProBuilder.Poly2Tri.DelaunayTriangle>)
    ::std::uint8_t Points[0x18]; // 0x28 (opaque: UnityEngine.ProBuilder.Poly2Tri.FixedArray3<UnityEngine.ProBuilder.Poly2Tri.TriangulationPoint>)
    ::UnityEngine::ProBuilder::Poly2Tri::FixedBitArray3 EdgeIsDelaunay; // 0x40
    ::System::Boolean m_IsInterior_k_u_BackingField; // 0x43
    ::UnityEngine::ProBuilder::Poly2Tri::FixedBitArray3 EdgeIsConstrained; // 0x44
    ::std::uint8_t _tail_pad_0x47[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x213324B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* a1, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* a2, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_IsInterior = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInterior { static constexpr ::std::uintptr_t rva = 0x213382E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInterior"; using Fn = Fn_get_IsInterior; };
    ::System::Boolean get_IsInterior(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_GET_ISINTERIOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_GET_ISINTERIOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsInterior = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsInterior { static constexpr ::std::uintptr_t rva = 0x213382F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInterior"; using Fn = Fn_set_IsInterior; };
    ::System::Void set_IsInterior(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_SET_ISINTERIOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_SET_ISINTERIOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IndexOf = ::System::Int32 (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, const ::MethodInfo*);
    struct Hook_IndexOf { static constexpr ::std::uintptr_t rva = 0x21336620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IndexOf"; using Fn = Fn_IndexOf; };
    ::System::Int32 IndexOf(::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_INDEXOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_INDEXOF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IndexCCWFrom = ::System::Int32 (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, const ::MethodInfo*);
    struct Hook_IndexCCWFrom { static constexpr ::std::uintptr_t rva = 0x21338300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IndexCCWFrom"; using Fn = Fn_IndexCCWFrom; };
    ::System::Int32 IndexCCWFrom(::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_INDEXCCWFROM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_INDEXCCWFROM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Contains = ::System::Boolean (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, const ::MethodInfo*);
    struct Hook_Contains { static constexpr ::std::uintptr_t rva = 0x21331130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Contains"; using Fn = Fn_Contains; };
    ::System::Boolean Contains(::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_CONTAINS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_CONTAINS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MarkNeighbor = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, ::UnityEngine::ProBuilder::Poly2Tri::DelaunayTriangle*, const ::MethodInfo*);
    struct Hook_MarkNeighbor { static constexpr ::std::uintptr_t rva = 0x213383B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkNeighbor"; using Fn = Fn_MarkNeighbor; };
    ::System::Void MarkNeighbor(::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* a1, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* a2, ::UnityEngine::ProBuilder::Poly2Tri::DelaunayTriangle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_MARKNEIGHBOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, ::UnityEngine::ProBuilder::Poly2Tri::DelaunayTriangle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_MARKNEIGHBOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MarkNeighbor_2 = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::DelaunayTriangle*, const ::MethodInfo*);
    struct Hook_MarkNeighbor_2 { static constexpr ::std::uintptr_t rva = 0x21332500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkNeighbor"; using Fn = Fn_MarkNeighbor_2; };
    ::System::Void MarkNeighbor_2(::UnityEngine::ProBuilder::Poly2Tri::DelaunayTriangle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_MARKNEIGHBOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::DelaunayTriangle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_MARKNEIGHBOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OppositePoint = ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::DelaunayTriangle*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, const ::MethodInfo*);
    struct Hook_OppositePoint { static constexpr ::std::uintptr_t rva = 0x21331250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OppositePoint"; using Fn = Fn_OppositePoint; };
    ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* OppositePoint(::UnityEngine::ProBuilder::Poly2Tri::DelaunayTriangle* a1, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_OPPOSITEPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::DelaunayTriangle*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_OPPOSITEPOINT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NeighborCWFrom = ::UnityEngine::ProBuilder::Poly2Tri::DelaunayTriangle* (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, const ::MethodInfo*);
    struct Hook_NeighborCWFrom { static constexpr ::std::uintptr_t rva = 0x213319A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NeighborCWFrom"; using Fn = Fn_NeighborCWFrom; };
    ::UnityEngine::ProBuilder::Poly2Tri::DelaunayTriangle* NeighborCWFrom(::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_NEIGHBORCWFROM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Poly2Tri::DelaunayTriangle* (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_NEIGHBORCWFROM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NeighborCCWFrom = ::UnityEngine::ProBuilder::Poly2Tri::DelaunayTriangle* (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, const ::MethodInfo*);
    struct Hook_NeighborCCWFrom { static constexpr ::std::uintptr_t rva = 0x21331870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NeighborCCWFrom"; using Fn = Fn_NeighborCCWFrom; };
    ::UnityEngine::ProBuilder::Poly2Tri::DelaunayTriangle* NeighborCCWFrom(::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_NEIGHBORCCWFROM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Poly2Tri::DelaunayTriangle* (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_NEIGHBORCCWFROM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NeighborAcrossFrom = ::UnityEngine::ProBuilder::Poly2Tri::DelaunayTriangle* (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, const ::MethodInfo*);
    struct Hook_NeighborAcrossFrom { static constexpr ::std::uintptr_t rva = 0x213311A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NeighborAcrossFrom"; using Fn = Fn_NeighborAcrossFrom; };
    ::UnityEngine::ProBuilder::Poly2Tri::DelaunayTriangle* NeighborAcrossFrom(::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_NEIGHBORACROSSFROM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Poly2Tri::DelaunayTriangle* (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_NEIGHBORACROSSFROM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PointCCWFrom = ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, const ::MethodInfo*);
    struct Hook_PointCCWFrom { static constexpr ::std::uintptr_t rva = 0x213317B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PointCCWFrom"; using Fn = Fn_PointCCWFrom; };
    ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* PointCCWFrom(::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_POINTCCWFROM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_POINTCCWFROM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PointCWFrom = ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, const ::MethodInfo*);
    struct Hook_PointCWFrom { static constexpr ::std::uintptr_t rva = 0x213318F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PointCWFrom"; using Fn = Fn_PointCWFrom; };
    ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* PointCWFrom(::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_POINTCWFROM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_POINTCWFROM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RotateCW = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RotateCW { static constexpr ::std::uintptr_t rva = 0x21338580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RotateCW"; using Fn = Fn_RotateCW; };
    ::System::Void RotateCW(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_ROTATECW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_ROTATECW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Legalize = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, const ::MethodInfo*);
    struct Hook_Legalize { static constexpr ::std::uintptr_t rva = 0x21336C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Legalize"; using Fn = Fn_Legalize; };
    ::System::Void Legalize(::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* a1, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_LEGALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_LEGALIZE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x21338630u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_MarkConstrainedEdge = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MarkConstrainedEdge { static constexpr ::std::uintptr_t rva = 0x21334B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkConstrainedEdge"; using Fn = Fn_MarkConstrainedEdge; };
    ::System::Void MarkConstrainedEdge(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_MARKCONSTRAINEDEDGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_MARKCONSTRAINEDEDGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MarkConstrainedEdge_2 = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, const ::MethodInfo*);
    struct Hook_MarkConstrainedEdge_2 { static constexpr ::std::uintptr_t rva = 0x21334C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkConstrainedEdge"; using Fn = Fn_MarkConstrainedEdge_2; };
    ::System::Void MarkConstrainedEdge_2(::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* a1, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_MARKCONSTRAINEDEDGE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_MARKCONSTRAINEDEDGE_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EdgeIndex = ::System::Int32 (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, const ::MethodInfo*);
    struct Hook_EdgeIndex { static constexpr ::std::uintptr_t rva = 0x21334A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EdgeIndex"; using Fn = Fn_EdgeIndex; };
    ::System::Int32 EdgeIndex(::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* a1, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_EDGEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_EDGEINDEX_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetConstrainedEdgeCCW = ::System::Boolean (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, const ::MethodInfo*);
    struct Hook_GetConstrainedEdgeCCW { static constexpr ::std::uintptr_t rva = 0x21336810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConstrainedEdgeCCW"; using Fn = Fn_GetConstrainedEdgeCCW; };
    ::System::Boolean GetConstrainedEdgeCCW(::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_GETCONSTRAINEDEDGECCW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_GETCONSTRAINEDEDGECCW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetConstrainedEdgeCW = ::System::Boolean (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, const ::MethodInfo*);
    struct Hook_GetConstrainedEdgeCW { static constexpr ::std::uintptr_t rva = 0x21331ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConstrainedEdgeCW"; using Fn = Fn_GetConstrainedEdgeCW; };
    ::System::Boolean GetConstrainedEdgeCW(::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_GETCONSTRAINEDEDGECW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_GETCONSTRAINEDEDGECW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetConstrainedEdgeCCW = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetConstrainedEdgeCCW { static constexpr ::std::uintptr_t rva = 0x21337100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetConstrainedEdgeCCW"; using Fn = Fn_SetConstrainedEdgeCCW; };
    ::System::Void SetConstrainedEdgeCCW(::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_SETCONSTRAINEDEDGECCW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_SETCONSTRAINEDEDGECCW_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetConstrainedEdgeCW = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetConstrainedEdgeCW { static constexpr ::std::uintptr_t rva = 0x21337260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetConstrainedEdgeCW"; using Fn = Fn_SetConstrainedEdgeCW; };
    ::System::Void SetConstrainedEdgeCW(::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_SETCONSTRAINEDEDGECW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_SETCONSTRAINEDEDGECW_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetDelaunayEdgeCCW = ::System::Boolean (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, const ::MethodInfo*);
    struct Hook_GetDelaunayEdgeCCW { static constexpr ::std::uintptr_t rva = 0x21336970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDelaunayEdgeCCW"; using Fn = Fn_GetDelaunayEdgeCCW; };
    ::System::Boolean GetDelaunayEdgeCCW(::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_GETDELAUNAYEDGECCW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_GETDELAUNAYEDGECCW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDelaunayEdgeCW = ::System::Boolean (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, const ::MethodInfo*);
    struct Hook_GetDelaunayEdgeCW { static constexpr ::std::uintptr_t rva = 0x21336AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDelaunayEdgeCW"; using Fn = Fn_GetDelaunayEdgeCW; };
    ::System::Boolean GetDelaunayEdgeCW(::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_GETDELAUNAYEDGECW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_GETDELAUNAYEDGECW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDelaunayEdgeCCW = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetDelaunayEdgeCCW { static constexpr ::std::uintptr_t rva = 0x21336E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDelaunayEdgeCCW"; using Fn = Fn_SetDelaunayEdgeCCW; };
    ::System::Void SetDelaunayEdgeCCW(::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_SETDELAUNAYEDGECCW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_SETDELAUNAYEDGECCW_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetDelaunayEdgeCW = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetDelaunayEdgeCW { static constexpr ::std::uintptr_t rva = 0x21336FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDelaunayEdgeCW"; using Fn = Fn_SetDelaunayEdgeCW; };
    ::System::Void SetDelaunayEdgeCW(::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_SETDELAUNAYEDGECW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_DELAUNAYTRIANGLE_SETDELAUNAYEDGECW_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DelaunayTriangle) == 0x48, "DelaunayTriangle size mismatch");
static_assert(offsetof(DelaunayTriangle, Neighbors) == 0x10, "DelaunayTriangle.Neighbors offset mismatch");
static_assert(offsetof(DelaunayTriangle, Points) == 0x28, "DelaunayTriangle.Points offset mismatch");
static_assert(offsetof(DelaunayTriangle, EdgeIsDelaunay) == 0x40, "DelaunayTriangle.EdgeIsDelaunay offset mismatch");
static_assert(offsetof(DelaunayTriangle, m_IsInterior_k_u_BackingField) == 0x43, "DelaunayTriangle.m_IsInterior_k_u_BackingField offset mismatch");
static_assert(offsetof(DelaunayTriangle, EdgeIsConstrained) == 0x44, "DelaunayTriangle.EdgeIsConstrained offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder::Poly2Tri
