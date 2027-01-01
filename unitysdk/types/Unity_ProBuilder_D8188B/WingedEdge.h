#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_ProBuilder_D8188B/EdgeLookup.h"

#define UNITYENGINE_PROBUILDER_WINGEDEDGE_CTOR_OFFSET UNITYSDK_OFFSET(0x214420C0)
#define UNITYENGINE_PROBUILDER_WINGEDEDGE_CCTOR_OFFSET UNITYSDK_OFFSET(0x214438C0)
#define UNITYENGINE_PROBUILDER_WINGEDEDGE_GET_EDGE_OFFSET UNITYSDK_OFFSET(0x21442020)
#define UNITYENGINE_PROBUILDER_WINGEDEDGE_SET_EDGE_OFFSET UNITYSDK_OFFSET(0x21442030)
#define UNITYENGINE_PROBUILDER_WINGEDEDGE_GET_FACE_OFFSET UNITYSDK_OFFSET(0x21442040)
#define UNITYENGINE_PROBUILDER_WINGEDEDGE_SET_FACE_OFFSET UNITYSDK_OFFSET(0x21442050)
#define UNITYENGINE_PROBUILDER_WINGEDEDGE_GET_NEXT_OFFSET UNITYSDK_OFFSET(0x21442060)
#define UNITYENGINE_PROBUILDER_WINGEDEDGE_SET_NEXT_OFFSET UNITYSDK_OFFSET(0x21442070)
#define UNITYENGINE_PROBUILDER_WINGEDEDGE_GET_PREVIOUS_OFFSET UNITYSDK_OFFSET(0x21442080)
#define UNITYENGINE_PROBUILDER_WINGEDEDGE_SET_PREVIOUS_OFFSET UNITYSDK_OFFSET(0x21442090)
#define UNITYENGINE_PROBUILDER_WINGEDEDGE_GET_OPPOSITE_OFFSET UNITYSDK_OFFSET(0x214420A0)
#define UNITYENGINE_PROBUILDER_WINGEDEDGE_SET_OPPOSITE_OFFSET UNITYSDK_OFFSET(0x214420B0)
#define UNITYENGINE_PROBUILDER_WINGEDEDGE_EQUALS_OFFSET UNITYSDK_OFFSET(0x214420D0)
#define UNITYENGINE_PROBUILDER_WINGEDEDGE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x21442110)
#define UNITYENGINE_PROBUILDER_WINGEDEDGE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x214421C0)
#define UNITYENGINE_PROBUILDER_WINGEDEDGE_COUNT_OFFSET UNITYSDK_OFFSET(0x214421F0)
#define UNITYENGINE_PROBUILDER_WINGEDEDGE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x21442220)
#define UNITYENGINE_PROBUILDER_WINGEDEDGE_MAKEQUAD_OFFSET UNITYSDK_OFFSET(0x214424C0)
#define UNITYENGINE_PROBUILDER_WINGEDEDGE_GETADJACENTEDGEWITHCOMMONINDEX_OFFSET UNITYSDK_OFFSET(0x21442C40)
#define UNITYENGINE_PROBUILDER_WINGEDEDGE_SORTEDGESBYADJACENCY_OFFSET UNITYSDK_OFFSET(0x21442C90)
#define UNITYENGINE_PROBUILDER_WINGEDEDGE_SORTEDGESBYADJACENCY_OFFSET_2 UNITYSDK_OFFSET(0x21442D60)
#define UNITYENGINE_PROBUILDER_WINGEDEDGE_GETSPOKES_OFFSET UNITYSDK_OFFSET(0x21442F20)
#define UNITYENGINE_PROBUILDER_WINGEDEDGE_SORTCOMMONINDEXESBYADJACENCY_OFFSET UNITYSDK_OFFSET(0x21443540)
#define UNITYENGINE_PROBUILDER_WINGEDEDGE_GETWINGEDEDGES_OFFSET UNITYSDK_OFFSET(0x2140B430)
#define UNITYENGINE_PROBUILDER_WINGEDEDGE_GETWINGEDEDGES_OFFSET_2 UNITYSDK_OFFSET(0x21432000)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct WingedEdge_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46357u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__opposite_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField__previous_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField__face_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField__next_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField__edge_k_u_BackingField = 0x30u;
    static constexpr ::std::uint32_t kStatic_k_OppositeEdgeDictionary = 0x479D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x214420C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x214438C0u;
    static constexpr ::std::uintptr_t kRva_get_edge = 0x21442020u;
    static constexpr ::std::uintptr_t kRva_set_edge = 0x21442030u;
    static constexpr ::std::uintptr_t kRva_get_face = 0x21442040u;
    static constexpr ::std::uintptr_t kRva_set_face = 0x21442050u;
    static constexpr ::std::uintptr_t kRva_get_next = 0x21442060u;
    static constexpr ::std::uintptr_t kRva_set_next = 0x21442070u;
    static constexpr ::std::uintptr_t kRva_get_previous = 0x21442080u;
    static constexpr ::std::uintptr_t kRva_set_previous = 0x21442090u;
    static constexpr ::std::uintptr_t kRva_get_opposite = 0x214420A0u;
    static constexpr ::std::uintptr_t kRva_set_opposite = 0x214420B0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x214420D0u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x21442110u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x214421C0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Count = 0x214421F0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x21442220u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_MakeQuad = 0x214424C0u;
    static constexpr ::std::uintptr_t kRva_GetAdjacentEdgeWithCommonIndex = 0x21442C40u;
    static constexpr ::std::uintptr_t kRva_SortEdgesByAdjacency = 0x21442C90u;
    static constexpr ::std::uintptr_t kRva_SortEdgesByAdjacency_2 = 0x21442D60u;
    static constexpr ::std::uintptr_t kRva_GetSpokes = 0x21442F20u;
    static constexpr ::std::uintptr_t kRva_SortCommonIndexesByAdjacency = 0x21443540u;
    static constexpr ::std::uintptr_t kRva_GetWingedEdges = 0x2140B430u;
    static constexpr ::std::uintptr_t kRva_GetWingedEdges_2 = 0x21432000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WingedEdge_TypeDefinitionIndex = 46357u;
#pragma pack(push, 1)
class WingedEdge : public ::Il2CppObject {
public:
    using u_u_c = ::UnityEngine::ProBuilder::WingedEdge__u_u_c;
    using u_u_c_u_DisplayClass32_0 = ::UnityEngine::ProBuilder::WingedEdge__u_u_c_u_DisplayClass32_0;
    ::UnityEngine::ProBuilder::WingedEdge* _opposite_k_u_BackingField; // 0x10
    ::UnityEngine::ProBuilder::WingedEdge* _previous_k_u_BackingField; // 0x18
    ::UnityEngine::ProBuilder::Face* _face_k_u_BackingField; // 0x20
    ::UnityEngine::ProBuilder::WingedEdge* _next_k_u_BackingField; // 0x28
    ::UnityEngine::ProBuilder::EdgeLookup _edge_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::UnityEngine::ProBuilder::Edge, ::UnityEngine::ProBuilder::WingedEdge*>** StaticGet_k_OppositeEdgeDictionary() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::UnityEngine::ProBuilder::Edge, ::UnityEngine::ProBuilder::WingedEdge*>**>(::Il2CppClass::GetStaticFieldFromIndex(WingedEdge_TypeDefinitionIndex, 0x479D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x214420C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_WINGEDEDGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_WINGEDEDGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x214438C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_WINGEDEDGE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_WINGEDEDGE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_edge = ::UnityEngine::ProBuilder::EdgeLookup (*)(void*, const ::MethodInfo*);
    struct Hook_get_edge { static constexpr ::std::uintptr_t rva = 0x21442020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_edge"; using Fn = Fn_get_edge; };
    ::UnityEngine::ProBuilder::EdgeLookup get_edge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_WINGEDEDGE_GET_EDGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::EdgeLookup (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_WINGEDEDGE_GET_EDGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_edge = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::EdgeLookup, const ::MethodInfo*);
    struct Hook_set_edge { static constexpr ::std::uintptr_t rva = 0x21442030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_edge"; using Fn = Fn_set_edge; };
    ::System::Void set_edge(::UnityEngine::ProBuilder::EdgeLookup a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_WINGEDEDGE_SET_EDGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::EdgeLookup, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_WINGEDEDGE_SET_EDGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_face = ::UnityEngine::ProBuilder::Face* (*)(void*, const ::MethodInfo*);
    struct Hook_get_face { static constexpr ::std::uintptr_t rva = 0x21442040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_face"; using Fn = Fn_get_face; };
    ::UnityEngine::ProBuilder::Face* get_face(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_WINGEDEDGE_GET_FACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Face* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_WINGEDEDGE_GET_FACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_face = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*);
    struct Hook_set_face { static constexpr ::std::uintptr_t rva = 0x21442050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_face"; using Fn = Fn_set_face; };
    ::System::Void set_face(::UnityEngine::ProBuilder::Face* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_WINGEDEDGE_SET_FACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_WINGEDEDGE_SET_FACE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_next = ::UnityEngine::ProBuilder::WingedEdge* (*)(void*, const ::MethodInfo*);
    struct Hook_get_next { static constexpr ::std::uintptr_t rva = 0x21442060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_next"; using Fn = Fn_get_next; };
    ::UnityEngine::ProBuilder::WingedEdge* get_next(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_WINGEDEDGE_GET_NEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::WingedEdge* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_WINGEDEDGE_GET_NEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_next = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::WingedEdge*, const ::MethodInfo*);
    struct Hook_set_next { static constexpr ::std::uintptr_t rva = 0x21442070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_next"; using Fn = Fn_set_next; };
    ::System::Void set_next(::UnityEngine::ProBuilder::WingedEdge* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_WINGEDEDGE_SET_NEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::WingedEdge*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_WINGEDEDGE_SET_NEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_previous = ::UnityEngine::ProBuilder::WingedEdge* (*)(void*, const ::MethodInfo*);
    struct Hook_get_previous { static constexpr ::std::uintptr_t rva = 0x21442080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_previous"; using Fn = Fn_get_previous; };
    ::UnityEngine::ProBuilder::WingedEdge* get_previous(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_WINGEDEDGE_GET_PREVIOUS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::WingedEdge* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_WINGEDEDGE_GET_PREVIOUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_previous = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::WingedEdge*, const ::MethodInfo*);
    struct Hook_set_previous { static constexpr ::std::uintptr_t rva = 0x21442090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_previous"; using Fn = Fn_set_previous; };
    ::System::Void set_previous(::UnityEngine::ProBuilder::WingedEdge* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_WINGEDEDGE_SET_PREVIOUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::WingedEdge*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_WINGEDEDGE_SET_PREVIOUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_opposite = ::UnityEngine::ProBuilder::WingedEdge* (*)(void*, const ::MethodInfo*);
    struct Hook_get_opposite { static constexpr ::std::uintptr_t rva = 0x214420A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_opposite"; using Fn = Fn_get_opposite; };
    ::UnityEngine::ProBuilder::WingedEdge* get_opposite(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_WINGEDEDGE_GET_OPPOSITE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::WingedEdge* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_WINGEDEDGE_GET_OPPOSITE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_opposite = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::WingedEdge*, const ::MethodInfo*);
    struct Hook_set_opposite { static constexpr ::std::uintptr_t rva = 0x214420B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_opposite"; using Fn = Fn_set_opposite; };
    ::System::Void set_opposite(::UnityEngine::ProBuilder::WingedEdge* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_WINGEDEDGE_SET_OPPOSITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::WingedEdge*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_WINGEDEDGE_SET_OPPOSITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::UnityEngine::ProBuilder::WingedEdge*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x214420D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::UnityEngine::ProBuilder::WingedEdge* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_WINGEDEDGE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::ProBuilder::WingedEdge*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_WINGEDEDGE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::UnityEngine::ProBuilder::WingedEdge* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x21442110u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_WINGEDEDGE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_WINGEDEDGE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x214421C0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_WINGEDEDGE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_WINGEDEDGE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_Count { static constexpr ::std::uintptr_t rva = 0x214421F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Count"; using Fn = Fn_Count; };
    ::System::Int32 Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_WINGEDEDGE_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_WINGEDEDGE_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x21442220u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_WINGEDEDGE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_WINGEDEDGE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_MakeQuad = ::Il2CppArray<::System::Int32>* (*)(::UnityEngine::ProBuilder::WingedEdge*, ::UnityEngine::ProBuilder::WingedEdge*, const ::MethodInfo*);
    struct Hook_MakeQuad { static constexpr ::std::uintptr_t rva = 0x214424C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeQuad"; using Fn = Fn_MakeQuad; };
    static ::Il2CppArray<::System::Int32>* MakeQuad(::UnityEngine::ProBuilder::WingedEdge* a1, ::UnityEngine::ProBuilder::WingedEdge* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_WINGEDEDGE_MAKEQUAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(::UnityEngine::ProBuilder::WingedEdge*, ::UnityEngine::ProBuilder::WingedEdge*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_WINGEDEDGE_MAKEQUAD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetAdjacentEdgeWithCommonIndex = ::UnityEngine::ProBuilder::WingedEdge* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetAdjacentEdgeWithCommonIndex { static constexpr ::std::uintptr_t rva = 0x21442C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAdjacentEdgeWithCommonIndex"; using Fn = Fn_GetAdjacentEdgeWithCommonIndex; };
    ::UnityEngine::ProBuilder::WingedEdge* GetAdjacentEdgeWithCommonIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_WINGEDEDGE_GETADJACENTEDGEWITHCOMMONINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::WingedEdge* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_WINGEDEDGE_GETADJACENTEDGEWITHCOMMONINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SortEdgesByAdjacency = ::Il2CppList<::UnityEngine::ProBuilder::Edge>* (*)(::UnityEngine::ProBuilder::Face*, const ::MethodInfo*);
    struct Hook_SortEdgesByAdjacency { static constexpr ::std::uintptr_t rva = 0x21442C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SortEdgesByAdjacency"; using Fn = Fn_SortEdgesByAdjacency; };
    static ::Il2CppList<::UnityEngine::ProBuilder::Edge>* SortEdgesByAdjacency(::UnityEngine::ProBuilder::Face* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_WINGEDEDGE_SORTEDGESBYADJACENCY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::ProBuilder::Edge>* (*)(::UnityEngine::ProBuilder::Face*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_WINGEDEDGE_SORTEDGESBYADJACENCY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SortEdgesByAdjacency_2 = ::System::Void (*)(::Il2CppList<::UnityEngine::ProBuilder::Edge>*, const ::MethodInfo*);
    struct Hook_SortEdgesByAdjacency_2 { static constexpr ::std::uintptr_t rva = 0x21442D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SortEdgesByAdjacency"; using Fn = Fn_SortEdgesByAdjacency_2; };
    static ::System::Void SortEdgesByAdjacency_2(::Il2CppList<::UnityEngine::ProBuilder::Edge>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_WINGEDEDGE_SORTEDGESBYADJACENCY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::UnityEngine::ProBuilder::Edge>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_WINGEDEDGE_SORTEDGESBYADJACENCY_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetSpokes = ::Il2CppDictionary<::System::Int32, ::Il2CppList<::UnityEngine::ProBuilder::WingedEdge*>*>* (*)(::Il2CppList<::UnityEngine::ProBuilder::WingedEdge*>*, const ::MethodInfo*);
    struct Hook_GetSpokes { static constexpr ::std::uintptr_t rva = 0x21442F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSpokes"; using Fn = Fn_GetSpokes; };
    static ::Il2CppDictionary<::System::Int32, ::Il2CppList<::UnityEngine::ProBuilder::WingedEdge*>*>* GetSpokes(::Il2CppList<::UnityEngine::ProBuilder::WingedEdge*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_WINGEDEDGE_GETSPOKES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::Int32, ::Il2CppList<::UnityEngine::ProBuilder::WingedEdge*>*>* (*)(::Il2CppList<::UnityEngine::ProBuilder::WingedEdge*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_WINGEDEDGE_GETSPOKES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SortCommonIndexesByAdjacency = ::Il2CppList<::System::Int32>* (*)(::Il2CppList<::UnityEngine::ProBuilder::WingedEdge*>*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SortCommonIndexesByAdjacency { static constexpr ::std::uintptr_t rva = 0x21443540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SortCommonIndexesByAdjacency"; using Fn = Fn_SortCommonIndexesByAdjacency; };
    static ::Il2CppList<::System::Int32>* SortCommonIndexesByAdjacency(::Il2CppList<::UnityEngine::ProBuilder::WingedEdge*>* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_WINGEDEDGE_SORTCOMMONINDEXESBYADJACENCY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(::Il2CppList<::UnityEngine::ProBuilder::WingedEdge*>*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_WINGEDEDGE_SORTCOMMONINDEXESBYADJACENCY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetWingedEdges = ::Il2CppList<::UnityEngine::ProBuilder::WingedEdge*>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetWingedEdges { static constexpr ::std::uintptr_t rva = 0x2140B430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWingedEdges"; using Fn = Fn_GetWingedEdges; };
    static ::Il2CppList<::UnityEngine::ProBuilder::WingedEdge*>* GetWingedEdges(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_WINGEDEDGE_GETWINGEDEDGES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::ProBuilder::WingedEdge*>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_WINGEDEDGE_GETWINGEDEDGES_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetWingedEdges_2 = ::Il2CppList<::UnityEngine::ProBuilder::WingedEdge*>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetWingedEdges_2 { static constexpr ::std::uintptr_t rva = 0x21432000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWingedEdges"; using Fn = Fn_GetWingedEdges_2; };
    static ::Il2CppList<::UnityEngine::ProBuilder::WingedEdge*>* GetWingedEdges_2(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppObject* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_WINGEDEDGE_GETWINGEDEDGES_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::ProBuilder::WingedEdge*>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_WINGEDEDGE_GETWINGEDEDGES_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WingedEdge) == 0x40, "WingedEdge size mismatch");
static_assert(offsetof(WingedEdge, _opposite_k_u_BackingField) == 0x10, "WingedEdge._opposite_k_u_BackingField offset mismatch");
static_assert(offsetof(WingedEdge, _previous_k_u_BackingField) == 0x18, "WingedEdge._previous_k_u_BackingField offset mismatch");
static_assert(offsetof(WingedEdge, _face_k_u_BackingField) == 0x20, "WingedEdge._face_k_u_BackingField offset mismatch");
static_assert(offsetof(WingedEdge, _next_k_u_BackingField) == 0x28, "WingedEdge._next_k_u_BackingField offset mismatch");
static_assert(offsetof(WingedEdge, _edge_k_u_BackingField) == 0x30, "WingedEdge._edge_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
