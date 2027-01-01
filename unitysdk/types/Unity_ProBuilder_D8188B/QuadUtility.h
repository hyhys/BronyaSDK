#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_QUADUTILITY_TOQUADS_OFFSET UNITYSDK_OFFSET(0x213DC760)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_QUADUTILITY_GETBESTQUADCONNECTION_OFFSET UNITYSDK_OFFSET(0x213DFEE0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_QUADUTILITY_GETQUADSCORE_OFFSET UNITYSDK_OFFSET(0x213DF670)

namespace UnityEngine::ProBuilder::MeshOperations {
namespace offsets {
struct QuadUtility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46415u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ToQuads = 0x213DC760u;
    static constexpr ::std::uintptr_t kRva_GetBestQuadConnection = 0x213DFEE0u;
    static constexpr ::std::uintptr_t kRva_GetQuadScore = 0x213DF670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t QuadUtility_TypeDefinitionIndex = 46415u;
#pragma pack(push, 1)
class QuadUtility : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ToQuads = ::Il2CppList<::UnityEngine::ProBuilder::Face*>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ToQuads { static constexpr ::std::uintptr_t rva = 0x213DC760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToQuads"; using Fn = Fn_ToQuads; };
    static ::Il2CppList<::UnityEngine::ProBuilder::Face*>* ToQuads(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppObject* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_QUADUTILITY_TOQUADS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::ProBuilder::Face*>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_QUADUTILITY_TOQUADS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetBestQuadConnection = ::UnityEngine::ProBuilder::Face* (*)(::UnityEngine::ProBuilder::WingedEdge*, ::Il2CppDictionary<::UnityEngine::ProBuilder::EdgeLookup, ::System::Single>*, const ::MethodInfo*);
    struct Hook_GetBestQuadConnection { static constexpr ::std::uintptr_t rva = 0x213DFEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBestQuadConnection"; using Fn = Fn_GetBestQuadConnection; };
    static ::UnityEngine::ProBuilder::Face* GetBestQuadConnection(::UnityEngine::ProBuilder::WingedEdge* a1, ::Il2CppDictionary<::UnityEngine::ProBuilder::EdgeLookup, ::System::Single>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_QUADUTILITY_GETBESTQUADCONNECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Face* (*)(::UnityEngine::ProBuilder::WingedEdge*, ::Il2CppDictionary<::UnityEngine::ProBuilder::EdgeLookup, ::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_QUADUTILITY_GETBESTQUADCONNECTION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetQuadScore = ::System::Single (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::WingedEdge*, ::UnityEngine::ProBuilder::WingedEdge*, ::System::Single, const ::MethodInfo*);
    struct Hook_GetQuadScore { static constexpr ::std::uintptr_t rva = 0x213DF670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetQuadScore"; using Fn = Fn_GetQuadScore; };
    static ::System::Single GetQuadScore(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::UnityEngine::ProBuilder::WingedEdge* a2, ::UnityEngine::ProBuilder::WingedEdge* a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_QUADUTILITY_GETQUADSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::WingedEdge*, ::UnityEngine::ProBuilder::WingedEdge*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_QUADUTILITY_GETQUADSCORE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(QuadUtility) == 0x10, "QuadUtility size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder::MeshOperations
