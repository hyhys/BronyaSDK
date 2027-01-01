#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"

namespace IRI2 {
namespace offsets {
struct ClusterIRIType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51598u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MaterialHash = 0x0u;
    static constexpr ::std::size_t kField_MaterialParamData = 0x8u;
    static constexpr ::std::size_t kField_TexHashe0 = 0x10u;
    static constexpr ::std::size_t kField_TexHashe1 = 0x18u;
    static constexpr ::std::size_t kField_TexHashe2 = 0x20u;
    static constexpr ::std::size_t kField_Texture0 = 0x28u;
    static constexpr ::std::size_t kField_Texture1 = 0x30u;
    static constexpr ::std::size_t kField_Texture2 = 0x38u;
    static constexpr ::std::size_t kField_MeshLocalAABB = 0x40u;
    static constexpr ::std::size_t kField_MeshLodInfos = 0x58u;
    static constexpr ::std::size_t kField_BeginInMatrixNativeArray = 0x60u;
    static constexpr ::std::size_t kField_CountInMatrixNativeArray = 0x64u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClusterIRIType_TypeDefinitionIndex = 51598u;
#pragma pack(push, 1)
struct ClusterIRIType {
    ::System::UInt64 MaterialHash; // 0x0
    ::Il2CppArray<::UnityEngine::Vector4>* MaterialParamData; // 0x8
    ::System::UInt64 TexHashe0; // 0x10
    ::System::UInt64 TexHashe1; // 0x18
    ::System::UInt64 TexHashe2; // 0x20
    ::UnityEngine::Texture2D* Texture0; // 0x28
    ::UnityEngine::Texture2D* Texture1; // 0x30
    ::UnityEngine::Texture2D* Texture2; // 0x38
    ::UnityEngine::Bounds MeshLocalAABB; // 0x40
    ::Il2CppArray<::IRI2::ClusterMeshLodInfo>* MeshLodInfos; // 0x58
    ::System::UInt32 BeginInMatrixNativeArray; // 0x60
    ::System::UInt32 CountInMatrixNativeArray; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClusterIRIType) == 0x68, "ClusterIRIType size mismatch");
static_assert(offsetof(ClusterIRIType, MaterialHash) == 0x0, "ClusterIRIType.MaterialHash offset mismatch");
static_assert(offsetof(ClusterIRIType, MaterialParamData) == 0x8, "ClusterIRIType.MaterialParamData offset mismatch");
static_assert(offsetof(ClusterIRIType, TexHashe0) == 0x10, "ClusterIRIType.TexHashe0 offset mismatch");
static_assert(offsetof(ClusterIRIType, TexHashe1) == 0x18, "ClusterIRIType.TexHashe1 offset mismatch");
static_assert(offsetof(ClusterIRIType, TexHashe2) == 0x20, "ClusterIRIType.TexHashe2 offset mismatch");
static_assert(offsetof(ClusterIRIType, Texture0) == 0x28, "ClusterIRIType.Texture0 offset mismatch");
static_assert(offsetof(ClusterIRIType, Texture1) == 0x30, "ClusterIRIType.Texture1 offset mismatch");
static_assert(offsetof(ClusterIRIType, Texture2) == 0x38, "ClusterIRIType.Texture2 offset mismatch");
static_assert(offsetof(ClusterIRIType, MeshLocalAABB) == 0x40, "ClusterIRIType.MeshLocalAABB offset mismatch");
static_assert(offsetof(ClusterIRIType, MeshLodInfos) == 0x58, "ClusterIRIType.MeshLodInfos offset mismatch");
static_assert(offsetof(ClusterIRIType, BeginInMatrixNativeArray) == 0x60, "ClusterIRIType.BeginInMatrixNativeArray offset mismatch");
static_assert(offsetof(ClusterIRIType, CountInMatrixNativeArray) == 0x64, "ClusterIRIType.CountInMatrixNativeArray offset mismatch");
UNITYSDK_DIAG_POP
} // namespace IRI2
