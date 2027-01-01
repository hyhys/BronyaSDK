#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace IRI2 {
namespace offsets {
struct ClusterMeshLodInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51597u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MeshHash = 0x0u;
    static constexpr ::std::size_t kField_ClustersInfo = 0x8u;
    static constexpr ::std::size_t kField_MaxDistance = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClusterMeshLodInfo_TypeDefinitionIndex = 51597u;
#pragma pack(push, 1)
struct ClusterMeshLodInfo {
    ::System::UInt64 MeshHash; // 0x0
    ::Il2CppArray<::IRI2::MeshClusterInfo>* ClustersInfo; // 0x8
    ::System::Single MaxDistance; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClusterMeshLodInfo) == 0x18, "ClusterMeshLodInfo size mismatch");
static_assert(offsetof(ClusterMeshLodInfo, MeshHash) == 0x0, "ClusterMeshLodInfo.MeshHash offset mismatch");
static_assert(offsetof(ClusterMeshLodInfo, ClustersInfo) == 0x8, "ClusterMeshLodInfo.ClustersInfo offset mismatch");
static_assert(offsetof(ClusterMeshLodInfo, MaxDistance) == 0x10, "ClusterMeshLodInfo.MaxDistance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace IRI2
