#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_ProBuilder_Poly2Tri_541523/TriangulationContext.h"

#define UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0x21337640)
#define UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPCONTEXT_GET_HEAD_OFFSET UNITYSDK_OFFSET(0x21337600)
#define UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPCONTEXT_SET_HEAD_OFFSET UNITYSDK_OFFSET(0x21337610)
#define UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPCONTEXT_GET_TAIL_OFFSET UNITYSDK_OFFSET(0x21337620)
#define UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPCONTEXT_SET_TAIL_OFFSET UNITYSDK_OFFSET(0x21337630)
#define UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPCONTEXT_GET_ISDEBUGENABLED_OFFSET UNITYSDK_OFFSET(0x21330B30)
#define UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPCONTEXT_REMOVEFROMLIST_OFFSET UNITYSDK_OFFSET(0x21331750)
#define UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPCONTEXT_MESHCLEAN_OFFSET UNITYSDK_OFFSET(0x21332030)
#define UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPCONTEXT_MESHCLEANREQ_OFFSET UNITYSDK_OFFSET(0x21337890)
#define UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPCONTEXT_CLEAR_OFFSET UNITYSDK_OFFSET(0x213377B0)
#define UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPCONTEXT_ADDNODE_OFFSET UNITYSDK_OFFSET(0x21332350)
#define UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPCONTEXT_REMOVENODE_OFFSET UNITYSDK_OFFSET(0x21336580)
#define UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPCONTEXT_LOCATENODE_OFFSET UNITYSDK_OFFSET(0x21332040)
#define UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPCONTEXT_CREATEADVANCINGFRONT_OFFSET UNITYSDK_OFFSET(0x2132FA70)
#define UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPCONTEXT_MAPTRIANGLETONODES_OFFSET UNITYSDK_OFFSET(0x21331600)
#define UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPCONTEXT_PREPARETRIANGULATION_OFFSET UNITYSDK_OFFSET(0x21337B70)
#define UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPCONTEXT_FINALIZETRIANGULATION_OFFSET UNITYSDK_OFFSET(0x21331A20)
#define UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPCONTEXT_NEWCONSTRAINT_OFFSET UNITYSDK_OFFSET(0x21338090)

namespace UnityEngine::ProBuilder::Poly2Tri {
namespace offsets {
struct DTSweepContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40331u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Basin = 0x40u;
    static constexpr ::std::size_t kField_m_Tail_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField__comparator = 0x50u;
    static constexpr ::std::size_t kField_EdgeEvent = 0x58u;
    static constexpr ::std::size_t kField_m_Head_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_Front = 0x68u;
    static constexpr ::std::size_t kField_ALPHA = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21337640u;
    static constexpr ::std::uintptr_t kRva_get_Head = 0x21337600u;
    static constexpr ::std::uintptr_t kRva_set_Head = 0x21337610u;
    static constexpr ::std::uintptr_t kRva_get_Tail = 0x21337620u;
    static constexpr ::std::uintptr_t kRva_set_Tail = 0x21337630u;
    static constexpr ::std::uintptr_t kRva_get_IsDebugEnabled = 0x21330B30u;
    static constexpr int kSlot_get_IsDebugEnabled = 7;
    static constexpr ::std::uintptr_t kRva_RemoveFromList = 0x21331750u;
    static constexpr ::std::uintptr_t kRva_MeshClean = 0x21332030u;
    static constexpr ::std::uintptr_t kRva_MeshCleanReq = 0x21337890u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x213377B0u;
    static constexpr int kSlot_Clear = 6;
    static constexpr ::std::uintptr_t kRva_AddNode = 0x21332350u;
    static constexpr ::std::uintptr_t kRva_RemoveNode = 0x21336580u;
    static constexpr ::std::uintptr_t kRva_LocateNode = 0x21332040u;
    static constexpr ::std::uintptr_t kRva_CreateAdvancingFront = 0x2132FA70u;
    static constexpr ::std::uintptr_t kRva_MapTriangleToNodes = 0x21331600u;
    static constexpr ::std::uintptr_t kRva_PrepareTriangulation = 0x21337B70u;
    static constexpr int kSlot_PrepareTriangulation = 4;
    static constexpr ::std::uintptr_t kRva_FinalizeTriangulation = 0x21331A20u;
    static constexpr ::std::uintptr_t kRva_NewConstraint = 0x21338090u;
    static constexpr int kSlot_NewConstraint = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DTSweepContext_TypeDefinitionIndex = 40331u;
#pragma pack(push, 1)
class DTSweepContext : public ::UnityEngine::ProBuilder::Poly2Tri::TriangulationContext {
public:
    ::UnityEngine::ProBuilder::Poly2Tri::DTSweepBasin* Basin; // 0x40
    ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* m_Tail_k_u_BackingField; // 0x48
    ::UnityEngine::ProBuilder::Poly2Tri::DTSweepPointComparator* _comparator; // 0x50
    ::UnityEngine::ProBuilder::Poly2Tri::DTSweepEdgeEvent* EdgeEvent; // 0x58
    ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* m_Head_k_u_BackingField; // 0x60
    ::UnityEngine::ProBuilder::Poly2Tri::AdvancingFront* Front; // 0x68
    ::System::Single ALPHA; // 0x70
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21337640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPCONTEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Head = ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Head { static constexpr ::std::uintptr_t rva = 0x21337600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Head"; using Fn = Fn_get_Head; };
    ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* get_Head(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPCONTEXT_GET_HEAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPCONTEXT_GET_HEAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Head = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, const ::MethodInfo*);
    struct Hook_set_Head { static constexpr ::std::uintptr_t rva = 0x21337610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Head"; using Fn = Fn_set_Head; };
    ::System::Void set_Head(::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPCONTEXT_SET_HEAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPCONTEXT_SET_HEAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Tail = ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tail { static constexpr ::std::uintptr_t rva = 0x21337620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Tail"; using Fn = Fn_get_Tail; };
    ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* get_Tail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPCONTEXT_GET_TAIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPCONTEXT_GET_TAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Tail = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, const ::MethodInfo*);
    struct Hook_set_Tail { static constexpr ::std::uintptr_t rva = 0x21337630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Tail"; using Fn = Fn_set_Tail; };
    ::System::Void set_Tail(::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPCONTEXT_SET_TAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPCONTEXT_SET_TAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsDebugEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDebugEnabled { static constexpr ::std::uintptr_t rva = 0x21330B30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_IsDebugEnabled"; using Fn = Fn_get_IsDebugEnabled; };
    ::System::Boolean get_IsDebugEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPCONTEXT_GET_ISDEBUGENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPCONTEXT_GET_ISDEBUGENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsDebugEnabled() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_RemoveFromList = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::DelaunayTriangle*, const ::MethodInfo*);
    struct Hook_RemoveFromList { static constexpr ::std::uintptr_t rva = 0x21331750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveFromList"; using Fn = Fn_RemoveFromList; };
    ::System::Void RemoveFromList(::UnityEngine::ProBuilder::Poly2Tri::DelaunayTriangle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPCONTEXT_REMOVEFROMLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::DelaunayTriangle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPCONTEXT_REMOVEFROMLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MeshClean = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::DelaunayTriangle*, const ::MethodInfo*);
    struct Hook_MeshClean { static constexpr ::std::uintptr_t rva = 0x21332030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MeshClean"; using Fn = Fn_MeshClean; };
    ::System::Void MeshClean(::UnityEngine::ProBuilder::Poly2Tri::DelaunayTriangle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPCONTEXT_MESHCLEAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::DelaunayTriangle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPCONTEXT_MESHCLEAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MeshCleanReq = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::DelaunayTriangle*, const ::MethodInfo*);
    struct Hook_MeshCleanReq { static constexpr ::std::uintptr_t rva = 0x21337890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MeshCleanReq"; using Fn = Fn_MeshCleanReq; };
    ::System::Void MeshCleanReq(::UnityEngine::ProBuilder::Poly2Tri::DelaunayTriangle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPCONTEXT_MESHCLEANREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::DelaunayTriangle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPCONTEXT_MESHCLEANREQ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x213377B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPCONTEXT_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPCONTEXT_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AddNode = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::AdvancingFrontNode*, const ::MethodInfo*);
    struct Hook_AddNode { static constexpr ::std::uintptr_t rva = 0x21332350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddNode"; using Fn = Fn_AddNode; };
    ::System::Void AddNode(::UnityEngine::ProBuilder::Poly2Tri::AdvancingFrontNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPCONTEXT_ADDNODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::AdvancingFrontNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPCONTEXT_ADDNODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveNode = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::AdvancingFrontNode*, const ::MethodInfo*);
    struct Hook_RemoveNode { static constexpr ::std::uintptr_t rva = 0x21336580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveNode"; using Fn = Fn_RemoveNode; };
    ::System::Void RemoveNode(::UnityEngine::ProBuilder::Poly2Tri::AdvancingFrontNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPCONTEXT_REMOVENODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::AdvancingFrontNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPCONTEXT_REMOVENODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LocateNode = ::UnityEngine::ProBuilder::Poly2Tri::AdvancingFrontNode* (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, const ::MethodInfo*);
    struct Hook_LocateNode { static constexpr ::std::uintptr_t rva = 0x21332040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LocateNode"; using Fn = Fn_LocateNode; };
    ::UnityEngine::ProBuilder::Poly2Tri::AdvancingFrontNode* LocateNode(::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPCONTEXT_LOCATENODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Poly2Tri::AdvancingFrontNode* (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPCONTEXT_LOCATENODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateAdvancingFront = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CreateAdvancingFront { static constexpr ::std::uintptr_t rva = 0x2132FA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAdvancingFront"; using Fn = Fn_CreateAdvancingFront; };
    ::System::Void CreateAdvancingFront(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPCONTEXT_CREATEADVANCINGFRONT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPCONTEXT_CREATEADVANCINGFRONT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MapTriangleToNodes = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::DelaunayTriangle*, const ::MethodInfo*);
    struct Hook_MapTriangleToNodes { static constexpr ::std::uintptr_t rva = 0x21331600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MapTriangleToNodes"; using Fn = Fn_MapTriangleToNodes; };
    ::System::Void MapTriangleToNodes(::UnityEngine::ProBuilder::Poly2Tri::DelaunayTriangle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPCONTEXT_MAPTRIANGLETONODES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::DelaunayTriangle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPCONTEXT_MAPTRIANGLETONODES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PrepareTriangulation = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::Triangulatable*, const ::MethodInfo*);
    struct Hook_PrepareTriangulation { static constexpr ::std::uintptr_t rva = 0x21337B70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PrepareTriangulation"; using Fn = Fn_PrepareTriangulation; };
    ::System::Void PrepareTriangulation(::UnityEngine::ProBuilder::Poly2Tri::Triangulatable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPCONTEXT_PREPARETRIANGULATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::Triangulatable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPCONTEXT_PREPARETRIANGULATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PrepareTriangulation(::UnityEngine::ProBuilder::Poly2Tri::Triangulatable* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_FinalizeTriangulation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FinalizeTriangulation { static constexpr ::std::uintptr_t rva = 0x21331A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinalizeTriangulation"; using Fn = Fn_FinalizeTriangulation; };
    ::System::Void FinalizeTriangulation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPCONTEXT_FINALIZETRIANGULATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPCONTEXT_FINALIZETRIANGULATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NewConstraint = ::UnityEngine::ProBuilder::Poly2Tri::TriangulationConstraint* (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, const ::MethodInfo*);
    struct Hook_NewConstraint { static constexpr ::std::uintptr_t rva = 0x21338090u; static constexpr int slot = 5; static constexpr ::std::string_view name = "NewConstraint"; using Fn = Fn_NewConstraint; };
    ::UnityEngine::ProBuilder::Poly2Tri::TriangulationConstraint* NewConstraint(::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* a1, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPCONTEXT_NEWCONSTRAINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Poly2Tri::TriangulationConstraint* (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPCONTEXT_NEWCONSTRAINT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::ProBuilder::Poly2Tri::TriangulationConstraint* CallVirtual_NewConstraint(::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* a1, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::ProBuilder::Poly2Tri::TriangulationConstraint*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DTSweepContext) == 0x78, "DTSweepContext size mismatch");
static_assert(offsetof(DTSweepContext, Basin) == 0x40, "DTSweepContext.Basin offset mismatch");
static_assert(offsetof(DTSweepContext, m_Tail_k_u_BackingField) == 0x48, "DTSweepContext.m_Tail_k_u_BackingField offset mismatch");
static_assert(offsetof(DTSweepContext, _comparator) == 0x50, "DTSweepContext._comparator offset mismatch");
static_assert(offsetof(DTSweepContext, EdgeEvent) == 0x58, "DTSweepContext.EdgeEvent offset mismatch");
static_assert(offsetof(DTSweepContext, m_Head_k_u_BackingField) == 0x60, "DTSweepContext.m_Head_k_u_BackingField offset mismatch");
static_assert(offsetof(DTSweepContext, Front) == 0x68, "DTSweepContext.Front offset mismatch");
static_assert(offsetof(DTSweepContext, ALPHA) == 0x70, "DTSweepContext.ALPHA offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder::Poly2Tri
