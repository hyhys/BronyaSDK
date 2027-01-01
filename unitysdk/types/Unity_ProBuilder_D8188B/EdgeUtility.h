#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_ProBuilder_D8188B/Edge.h"

#define UNITYENGINE_PROBUILDER_EDGEUTILITY_GETSHAREDVERTEXHANDLEEDGES_OFFSET UNITYSDK_OFFSET(0x2137F850)
#define UNITYENGINE_PROBUILDER_EDGEUTILITY_GETSHAREDVERTEXHANDLEEDGE_OFFSET UNITYSDK_OFFSET(0x2137F910)
#define UNITYENGINE_PROBUILDER_EDGEUTILITY_GETEDGEWITHSHAREDVERTEXHANDLES_OFFSET UNITYSDK_OFFSET(0x2137FC10)
#define UNITYENGINE_PROBUILDER_EDGEUTILITY_VALIDATEEDGE_OFFSET UNITYSDK_OFFSET(0x2137FCA0)
#define UNITYENGINE_PROBUILDER_EDGEUTILITY_CONTAINS_OFFSET UNITYSDK_OFFSET(0x21380500)
#define UNITYENGINE_PROBUILDER_EDGEUTILITY_CONTAINS_OFFSET_2 UNITYSDK_OFFSET(0x21380570)
#define UNITYENGINE_PROBUILDER_EDGEUTILITY_INDEXOF_OFFSET UNITYSDK_OFFSET(0x21380600)
#define UNITYENGINE_PROBUILDER_EDGEUTILITY_ALLTRIANGLES_OFFSET UNITYSDK_OFFSET(0x21380B00)
#define UNITYENGINE_PROBUILDER_EDGEUTILITY_GETFACE_OFFSET UNITYSDK_OFFSET(0x21380C30)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct EdgeUtility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46257u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetSharedVertexHandleEdges = 0x2137F850u;
    static constexpr ::std::uintptr_t kRva_GetSharedVertexHandleEdge = 0x2137F910u;
    static constexpr ::std::uintptr_t kRva_GetEdgeWithSharedVertexHandles = 0x2137FC10u;
    static constexpr ::std::uintptr_t kRva_ValidateEdge = 0x2137FCA0u;
    static constexpr ::std::uintptr_t kRva_Contains = 0x21380500u;
    static constexpr ::std::uintptr_t kRva_Contains_2 = 0x21380570u;
    static constexpr ::std::uintptr_t kRva_IndexOf = 0x21380600u;
    static constexpr ::std::uintptr_t kRva_AllTriangles = 0x21380B00u;
    static constexpr ::std::uintptr_t kRva_GetFace = 0x21380C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EdgeUtility_TypeDefinitionIndex = 46257u;
#pragma pack(push, 1)
class EdgeUtility : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass0_0 = ::UnityEngine::ProBuilder::EdgeUtility__u_u_c_u_DisplayClass0_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetSharedVertexHandleEdges = ::Il2CppObject* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetSharedVertexHandleEdges { static constexpr ::std::uintptr_t rva = 0x2137F850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSharedVertexHandleEdges"; using Fn = Fn_GetSharedVertexHandleEdges; };
    static ::Il2CppObject* GetSharedVertexHandleEdges(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_EDGEUTILITY_GETSHAREDVERTEXHANDLEEDGES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_EDGEUTILITY_GETSHAREDVERTEXHANDLEEDGES_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetSharedVertexHandleEdge = ::UnityEngine::ProBuilder::Edge (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::Edge, const ::MethodInfo*);
    struct Hook_GetSharedVertexHandleEdge { static constexpr ::std::uintptr_t rva = 0x2137F910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSharedVertexHandleEdge"; using Fn = Fn_GetSharedVertexHandleEdge; };
    static ::UnityEngine::ProBuilder::Edge GetSharedVertexHandleEdge(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::UnityEngine::ProBuilder::Edge a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_EDGEUTILITY_GETSHAREDVERTEXHANDLEEDGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Edge (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::Edge, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_EDGEUTILITY_GETSHAREDVERTEXHANDLEEDGE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetEdgeWithSharedVertexHandles = ::UnityEngine::ProBuilder::Edge (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::Edge, const ::MethodInfo*);
    struct Hook_GetEdgeWithSharedVertexHandles { static constexpr ::std::uintptr_t rva = 0x2137FC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEdgeWithSharedVertexHandles"; using Fn = Fn_GetEdgeWithSharedVertexHandles; };
    static ::UnityEngine::ProBuilder::Edge GetEdgeWithSharedVertexHandles(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::UnityEngine::ProBuilder::Edge a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_EDGEUTILITY_GETEDGEWITHSHAREDVERTEXHANDLES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Edge (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::Edge, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_EDGEUTILITY_GETEDGEWITHSHAREDVERTEXHANDLES_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ValidateEdge = ::System::Boolean (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::Edge, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_ValidateEdge { static constexpr ::std::uintptr_t rva = 0x2137FCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateEdge"; using Fn = Fn_ValidateEdge; };
    static ::System::Boolean ValidateEdge(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::UnityEngine::ProBuilder::Edge a2, ::Il2CppObject** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_EDGEUTILITY_VALIDATEEDGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::Edge, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_EDGEUTILITY_VALIDATEEDGE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Contains = ::System::Boolean (*)(::Il2CppArray<::UnityEngine::ProBuilder::Edge>*, ::UnityEngine::ProBuilder::Edge, const ::MethodInfo*);
    struct Hook_Contains { static constexpr ::std::uintptr_t rva = 0x21380500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Contains"; using Fn = Fn_Contains; };
    static ::System::Boolean Contains(::Il2CppArray<::UnityEngine::ProBuilder::Edge>* a1, ::UnityEngine::ProBuilder::Edge a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_EDGEUTILITY_CONTAINS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::UnityEngine::ProBuilder::Edge>*, ::UnityEngine::ProBuilder::Edge, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_EDGEUTILITY_CONTAINS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Contains_2 = ::System::Boolean (*)(::Il2CppArray<::UnityEngine::ProBuilder::Edge>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Contains_2 { static constexpr ::std::uintptr_t rva = 0x21380570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Contains"; using Fn = Fn_Contains_2; };
    static ::System::Boolean Contains_2(::Il2CppArray<::UnityEngine::ProBuilder::Edge>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_EDGEUTILITY_CONTAINS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::UnityEngine::ProBuilder::Edge>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_EDGEUTILITY_CONTAINS_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IndexOf = ::System::Int32 (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, ::UnityEngine::ProBuilder::Edge, const ::MethodInfo*);
    struct Hook_IndexOf { static constexpr ::std::uintptr_t rva = 0x21380600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IndexOf"; using Fn = Fn_IndexOf; };
    static ::System::Int32 IndexOf(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppObject* a2, ::UnityEngine::ProBuilder::Edge a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_EDGEUTILITY_INDEXOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, ::UnityEngine::ProBuilder::Edge, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_EDGEUTILITY_INDEXOF_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AllTriangles = ::Il2CppArray<::System::Int32>* (*)(::Il2CppArray<::UnityEngine::ProBuilder::Edge>*, const ::MethodInfo*);
    struct Hook_AllTriangles { static constexpr ::std::uintptr_t rva = 0x21380B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AllTriangles"; using Fn = Fn_AllTriangles; };
    static ::Il2CppArray<::System::Int32>* AllTriangles(::Il2CppArray<::UnityEngine::ProBuilder::Edge>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_EDGEUTILITY_ALLTRIANGLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(::Il2CppArray<::UnityEngine::ProBuilder::Edge>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_EDGEUTILITY_ALLTRIANGLES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetFace = ::UnityEngine::ProBuilder::Face* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::Edge, const ::MethodInfo*);
    struct Hook_GetFace { static constexpr ::std::uintptr_t rva = 0x21380C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFace"; using Fn = Fn_GetFace; };
    static ::UnityEngine::ProBuilder::Face* GetFace(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::UnityEngine::ProBuilder::Edge a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_EDGEUTILITY_GETFACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Face* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::Edge, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_EDGEUTILITY_GETFACE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EdgeUtility) == 0x10, "EdgeUtility size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
