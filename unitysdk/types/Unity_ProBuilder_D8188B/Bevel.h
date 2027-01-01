#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_ProBuilder_D8188B/Edge.h"

#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_BEVEL_CCTOR_OFFSET UNITYSDK_OFFSET(0x213B3E90)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_BEVEL_BEVELEDGES_OFFSET UNITYSDK_OFFSET(0x213AD6E0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_BEVEL_GETBRIDGEFACES_OFFSET UNITYSDK_OFFSET(0x213B1A30)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_BEVEL_SLIDEEDGE_OFFSET UNITYSDK_OFFSET(0x213B1290)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_BEVEL_GETLEADINGEDGE_OFFSET UNITYSDK_OFFSET(0x213B3DD0)

namespace UnityEngine::ProBuilder::MeshOperations {
namespace offsets {
struct Bevel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46380u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_k_BridgeIndexesTri = 0x41160u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x213B3E90u;
    static constexpr ::std::uintptr_t kRva_BevelEdges = 0x213AD6E0u;
    static constexpr ::std::uintptr_t kRva_GetBridgeFaces = 0x213B1A30u;
    static constexpr ::std::uintptr_t kRva_SlideEdge = 0x213B1290u;
    static constexpr ::std::uintptr_t kRva_GetLeadingEdge = 0x213B3DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Bevel_TypeDefinitionIndex = 46380u;
#pragma pack(push, 1)
class Bevel : public ::Il2CppObject {
public:
    using u_u_c = ::UnityEngine::ProBuilder::MeshOperations::Bevel__u_u_c;
    using u_u_c_u_DisplayClass0_0 = ::UnityEngine::ProBuilder::MeshOperations::Bevel__u_u_c_u_DisplayClass0_0;
    using u_u_c_u_DisplayClass0_1 = ::UnityEngine::ProBuilder::MeshOperations::Bevel__u_u_c_u_DisplayClass0_1;
    using u_u_c_u_DisplayClass0_2 = ::UnityEngine::ProBuilder::MeshOperations::Bevel__u_u_c_u_DisplayClass0_2;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_k_BridgeIndexesTri() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(Bevel_TypeDefinitionIndex, 0x41160u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x213B3E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_BEVEL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_BEVEL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BevelEdges = ::Il2CppList<::UnityEngine::ProBuilder::Face*>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, ::System::Single, const ::MethodInfo*);
    struct Hook_BevelEdges { static constexpr ::std::uintptr_t rva = 0x213AD6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BevelEdges"; using Fn = Fn_BevelEdges; };
    static ::Il2CppList<::UnityEngine::ProBuilder::Face*>* BevelEdges(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppObject* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_BEVEL_BEVELEDGES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::ProBuilder::Face*>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_BEVEL_BEVELEDGES_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetBridgeFaces = ::Il2CppList<::UnityEngine::ProBuilder::FaceRebuildData*>* (*)(::Il2CppObject*, ::UnityEngine::ProBuilder::WingedEdge*, ::UnityEngine::ProBuilder::WingedEdge*, ::Il2CppDictionary<::System::Int32, ::Il2CppList<::Il2CppObject*>*>*, const ::MethodInfo*);
    struct Hook_GetBridgeFaces { static constexpr ::std::uintptr_t rva = 0x213B1A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBridgeFaces"; using Fn = Fn_GetBridgeFaces; };
    static ::Il2CppList<::UnityEngine::ProBuilder::FaceRebuildData*>* GetBridgeFaces(::Il2CppObject* a1, ::UnityEngine::ProBuilder::WingedEdge* a2, ::UnityEngine::ProBuilder::WingedEdge* a3, ::Il2CppDictionary<::System::Int32, ::Il2CppList<::Il2CppObject*>*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_BEVEL_GETBRIDGEFACES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::ProBuilder::FaceRebuildData*>* (*)(::Il2CppObject*, ::UnityEngine::ProBuilder::WingedEdge*, ::UnityEngine::ProBuilder::WingedEdge*, ::Il2CppDictionary<::System::Int32, ::Il2CppList<::Il2CppObject*>*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_BEVEL_GETBRIDGEFACES_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SlideEdge = ::System::Void (*)(::Il2CppObject*, ::UnityEngine::ProBuilder::WingedEdge*, ::System::Single, const ::MethodInfo*);
    struct Hook_SlideEdge { static constexpr ::std::uintptr_t rva = 0x213B1290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SlideEdge"; using Fn = Fn_SlideEdge; };
    static ::System::Void SlideEdge(::Il2CppObject* a1, ::UnityEngine::ProBuilder::WingedEdge* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_BEVEL_SLIDEEDGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::UnityEngine::ProBuilder::WingedEdge*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_BEVEL_SLIDEEDGE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetLeadingEdge = ::UnityEngine::ProBuilder::Edge (*)(::UnityEngine::ProBuilder::WingedEdge*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetLeadingEdge { static constexpr ::std::uintptr_t rva = 0x213B3DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLeadingEdge"; using Fn = Fn_GetLeadingEdge; };
    static ::UnityEngine::ProBuilder::Edge GetLeadingEdge(::UnityEngine::ProBuilder::WingedEdge* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_BEVEL_GETLEADINGEDGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Edge (*)(::UnityEngine::ProBuilder::WingedEdge*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_BEVEL_GETLEADINGEDGE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Bevel) == 0x10, "Bevel size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder::MeshOperations
