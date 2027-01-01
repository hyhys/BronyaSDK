#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYENGINE_PROBUILDER_MESHUTILITY_GENERATEPERTRIANGLEMESH_OFFSET UNITYSDK_OFFSET(0x213ECB20)
#define UNITYENGINE_PROBUILDER_MESHUTILITY_GENERATETANGENT_OFFSET UNITYSDK_OFFSET(0x213ED0E0)
#define UNITYENGINE_PROBUILDER_MESHUTILITY_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x213EDA80)
#define UNITYENGINE_PROBUILDER_MESHUTILITY_COPYTO_OFFSET UNITYSDK_OFFSET(0x213EDAC0)
#define UNITYENGINE_PROBUILDER_MESHUTILITY_PRINT_OFFSET UNITYSDK_OFFSET(0x213EEB10)
#define UNITYENGINE_PROBUILDER_MESHUTILITY_GETINDEXCOUNT_OFFSET UNITYSDK_OFFSET(0x213F1710)
#define UNITYENGINE_PROBUILDER_MESHUTILITY_GETPRIMITIVECOUNT_OFFSET UNITYSDK_OFFSET(0x213F17A0)
#define UNITYENGINE_PROBUILDER_MESHUTILITY_COMPILE_OFFSET UNITYSDK_OFFSET(0x213F18D0)
#define UNITYENGINE_PROBUILDER_MESHUTILITY_GETVERTICES_OFFSET UNITYSDK_OFFSET(0x213DBDB0)
#define UNITYENGINE_PROBUILDER_MESHUTILITY_COLLAPSESHAREDVERTICES_OFFSET UNITYSDK_OFFSET(0x213F2530)
#define UNITYENGINE_PROBUILDER_MESHUTILITY_FITTOSIZE_OFFSET UNITYSDK_OFFSET(0x213F2CB0)
#define UNITYENGINE_PROBUILDER_MESHUTILITY_SANITYCHECK_OFFSET UNITYSDK_OFFSET(0x213F3070)
#define UNITYENGINE_PROBUILDER_MESHUTILITY_SANITYCHECK_OFFSET_2 UNITYSDK_OFFSET(0x213F3540)
#define UNITYENGINE_PROBUILDER_MESHUTILITY_SANITYCHECK_OFFSET_3 UNITYSDK_OFFSET(0x213F30A0)
#define UNITYENGINE_PROBUILDER_MESHUTILITY_ISUSEDINPARTICLESYSTEM_OFFSET UNITYSDK_OFFSET(0x213F3560)
#define UNITYENGINE_PROBUILDER_MESHUTILITY_RESTOREPARTICLESYSTEM_OFFSET UNITYSDK_OFFSET(0x213F36F0)
#define UNITYENGINE_PROBUILDER_MESHUTILITY_GETBOUNDS_OFFSET UNITYSDK_OFFSET(0x213DD1F0)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct MeshUtility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46280u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GeneratePerTriangleMesh = 0x213ECB20u;
    static constexpr ::std::uintptr_t kRva_GenerateTangent = 0x213ED0E0u;
    static constexpr ::std::uintptr_t kRva_DeepCopy = 0x213EDA80u;
    static constexpr ::std::uintptr_t kRva_CopyTo = 0x213EDAC0u;
    static constexpr ::std::uintptr_t kRva_Print = 0x213EEB10u;
    static constexpr ::std::uintptr_t kRva_GetIndexCount = 0x213F1710u;
    static constexpr ::std::uintptr_t kRva_GetPrimitiveCount = 0x213F17A0u;
    static constexpr ::std::uintptr_t kRva_Compile = 0x213F18D0u;
    static constexpr ::std::uintptr_t kRva_GetVertices = 0x213DBDB0u;
    static constexpr ::std::uintptr_t kRva_CollapseSharedVertices = 0x213F2530u;
    static constexpr ::std::uintptr_t kRva_FitToSize = 0x213F2CB0u;
    static constexpr ::std::uintptr_t kRva_SanityCheck = 0x213F3070u;
    static constexpr ::std::uintptr_t kRva_SanityCheck_2 = 0x213F3540u;
    static constexpr ::std::uintptr_t kRva_SanityCheck_3 = 0x213F30A0u;
    static constexpr ::std::uintptr_t kRva_IsUsedInParticleSystem = 0x213F3560u;
    static constexpr ::std::uintptr_t kRva_RestoreParticleSystem = 0x213F36F0u;
    static constexpr ::std::uintptr_t kRva_GetBounds = 0x213DD1F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MeshUtility_TypeDefinitionIndex = 46280u;
#pragma pack(push, 1)
class MeshUtility : public ::Il2CppObject {
public:
    using u_u_c = ::UnityEngine::ProBuilder::MeshUtility__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GeneratePerTriangleMesh = ::Il2CppArray<::UnityEngine::ProBuilder::Vertex*>* (*)(::UnityEngine::Mesh*, const ::MethodInfo*);
    struct Hook_GeneratePerTriangleMesh { static constexpr ::std::uintptr_t rva = 0x213ECB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GeneratePerTriangleMesh"; using Fn = Fn_GeneratePerTriangleMesh; };
    static ::Il2CppArray<::UnityEngine::ProBuilder::Vertex*>* GeneratePerTriangleMesh(::UnityEngine::Mesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHUTILITY_GENERATEPERTRIANGLEMESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::ProBuilder::Vertex*>* (*)(::UnityEngine::Mesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHUTILITY_GENERATEPERTRIANGLEMESH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GenerateTangent = ::System::Void (*)(::UnityEngine::Mesh*, const ::MethodInfo*);
    struct Hook_GenerateTangent { static constexpr ::std::uintptr_t rva = 0x213ED0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateTangent"; using Fn = Fn_GenerateTangent; };
    static ::System::Void GenerateTangent(::UnityEngine::Mesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHUTILITY_GENERATETANGENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Mesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHUTILITY_GENERATETANGENT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DeepCopy = ::UnityEngine::Mesh* (*)(::UnityEngine::Mesh*, const ::MethodInfo*);
    struct Hook_DeepCopy { static constexpr ::std::uintptr_t rva = 0x213EDA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeepCopy"; using Fn = Fn_DeepCopy; };
    static ::UnityEngine::Mesh* DeepCopy(::UnityEngine::Mesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHUTILITY_DEEPCOPY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(::UnityEngine::Mesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHUTILITY_DEEPCOPY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CopyTo = ::System::Void (*)(::UnityEngine::Mesh*, ::UnityEngine::Mesh*, const ::MethodInfo*);
    struct Hook_CopyTo { static constexpr ::std::uintptr_t rva = 0x213EDAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyTo"; using Fn = Fn_CopyTo; };
    static ::System::Void CopyTo(::UnityEngine::Mesh* a1, ::UnityEngine::Mesh* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHUTILITY_COPYTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Mesh*, ::UnityEngine::Mesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHUTILITY_COPYTO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Print = ::System::String* (*)(::UnityEngine::Mesh*, const ::MethodInfo*);
    struct Hook_Print { static constexpr ::std::uintptr_t rva = 0x213EEB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Print"; using Fn = Fn_Print; };
    static ::System::String* Print(::UnityEngine::Mesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHUTILITY_PRINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::UnityEngine::Mesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHUTILITY_PRINT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetIndexCount = ::System::UInt32 (*)(::UnityEngine::Mesh*, const ::MethodInfo*);
    struct Hook_GetIndexCount { static constexpr ::std::uintptr_t rva = 0x213F1710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIndexCount"; using Fn = Fn_GetIndexCount; };
    static ::System::UInt32 GetIndexCount(::UnityEngine::Mesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHUTILITY_GETINDEXCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::UnityEngine::Mesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHUTILITY_GETINDEXCOUNT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPrimitiveCount = ::System::UInt32 (*)(::UnityEngine::Mesh*, const ::MethodInfo*);
    struct Hook_GetPrimitiveCount { static constexpr ::std::uintptr_t rva = 0x213F17A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPrimitiveCount"; using Fn = Fn_GetPrimitiveCount; };
    static ::System::UInt32 GetPrimitiveCount(::UnityEngine::Mesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHUTILITY_GETPRIMITIVECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::UnityEngine::Mesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHUTILITY_GETPRIMITIVECOUNT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Compile = ::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::Mesh*, ::UnityEngine::MeshTopology, const ::MethodInfo*);
    struct Hook_Compile { static constexpr ::std::uintptr_t rva = 0x213F18D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Compile"; using Fn = Fn_Compile; };
    static ::System::Void Compile(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::UnityEngine::Mesh* a2, ::UnityEngine::MeshTopology a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHUTILITY_COMPILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::Mesh*, ::UnityEngine::MeshTopology, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHUTILITY_COMPILE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetVertices = ::Il2CppArray<::UnityEngine::ProBuilder::Vertex*>* (*)(::UnityEngine::Mesh*, const ::MethodInfo*);
    struct Hook_GetVertices { static constexpr ::std::uintptr_t rva = 0x213DBDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVertices"; using Fn = Fn_GetVertices; };
    static ::Il2CppArray<::UnityEngine::ProBuilder::Vertex*>* GetVertices(::UnityEngine::Mesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHUTILITY_GETVERTICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::ProBuilder::Vertex*>* (*)(::UnityEngine::Mesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHUTILITY_GETVERTICES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CollapseSharedVertices = ::System::Void (*)(::UnityEngine::Mesh*, ::Il2CppArray<::UnityEngine::ProBuilder::Vertex*>*, const ::MethodInfo*);
    struct Hook_CollapseSharedVertices { static constexpr ::std::uintptr_t rva = 0x213F2530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CollapseSharedVertices"; using Fn = Fn_CollapseSharedVertices; };
    static ::System::Void CollapseSharedVertices(::UnityEngine::Mesh* a1, ::Il2CppArray<::UnityEngine::ProBuilder::Vertex*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHUTILITY_COLLAPSESHAREDVERTICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Mesh*, ::Il2CppArray<::UnityEngine::ProBuilder::Vertex*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHUTILITY_COLLAPSESHAREDVERTICES_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FitToSize = ::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::Bounds, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_FitToSize { static constexpr ::std::uintptr_t rva = 0x213F2CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FitToSize"; using Fn = Fn_FitToSize; };
    static ::System::Void FitToSize(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::UnityEngine::Bounds a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHUTILITY_FITTOSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::Bounds, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHUTILITY_FITTOSIZE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SanityCheck = ::System::String* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, const ::MethodInfo*);
    struct Hook_SanityCheck { static constexpr ::std::uintptr_t rva = 0x213F3070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SanityCheck"; using Fn = Fn_SanityCheck; };
    static ::System::String* SanityCheck(::UnityEngine::ProBuilder::ProBuilderMesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHUTILITY_SANITYCHECK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHUTILITY_SANITYCHECK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SanityCheck_2 = ::System::String* (*)(::UnityEngine::Mesh*, const ::MethodInfo*);
    struct Hook_SanityCheck_2 { static constexpr ::std::uintptr_t rva = 0x213F3540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SanityCheck"; using Fn = Fn_SanityCheck_2; };
    static ::System::String* SanityCheck_2(::UnityEngine::Mesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHUTILITY_SANITYCHECK_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::UnityEngine::Mesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHUTILITY_SANITYCHECK_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SanityCheck_3 = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SanityCheck_3 { static constexpr ::std::uintptr_t rva = 0x213F30A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SanityCheck"; using Fn = Fn_SanityCheck_3; };
    static ::System::String* SanityCheck_3(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHUTILITY_SANITYCHECK_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHUTILITY_SANITYCHECK_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsUsedInParticleSystem = ::System::Boolean (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, const ::MethodInfo*);
    struct Hook_IsUsedInParticleSystem { static constexpr ::std::uintptr_t rva = 0x213F3560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUsedInParticleSystem"; using Fn = Fn_IsUsedInParticleSystem; };
    static ::System::Boolean IsUsedInParticleSystem(::UnityEngine::ProBuilder::ProBuilderMesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHUTILITY_ISUSEDINPARTICLESYSTEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHUTILITY_ISUSEDINPARTICLESYSTEM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RestoreParticleSystem = ::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, const ::MethodInfo*);
    struct Hook_RestoreParticleSystem { static constexpr ::std::uintptr_t rva = 0x213F36F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RestoreParticleSystem"; using Fn = Fn_RestoreParticleSystem; };
    static ::System::Void RestoreParticleSystem(::UnityEngine::ProBuilder::ProBuilderMesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHUTILITY_RESTOREPARTICLESYSTEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHUTILITY_RESTOREPARTICLESYSTEM_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetBounds = ::UnityEngine::Bounds (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, const ::MethodInfo*);
    struct Hook_GetBounds { static constexpr ::std::uintptr_t rva = 0x213DD1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBounds"; using Fn = Fn_GetBounds; };
    static ::UnityEngine::Bounds GetBounds(::UnityEngine::ProBuilder::ProBuilderMesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHUTILITY_GETBOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHUTILITY_GETBOUNDS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MeshUtility) == 0x10, "MeshUtility size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
