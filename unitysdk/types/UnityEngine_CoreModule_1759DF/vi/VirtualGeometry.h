#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct VirtualGeometry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4108u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Clusters = 0x0u;
    static constexpr ::std::size_t kField_MergedClusters = 0x8u;
    static constexpr ::std::size_t kField_SimplifiedClusters = 0x10u;
    static constexpr ::std::size_t kField_ClusterGroups = 0x18u;
    static constexpr ::std::size_t kField_Pages = 0x20u;
    static constexpr ::std::size_t kField_GroupParts = 0x28u;
    static constexpr ::std::size_t kField_GroupPartInstances = 0x30u;
    static constexpr ::std::size_t kField_BVHNodes = 0x38u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VirtualGeometry_TypeDefinitionIndex = 4108u;
#pragma pack(push, 1)
struct VirtualGeometry {
    ::Il2CppArray<::UnityEngine::Cluster*>* Clusters; // 0x0
    ::Il2CppArray<::UnityEngine::Cluster*>* MergedClusters; // 0x8
    ::Il2CppArray<::UnityEngine::Cluster*>* SimplifiedClusters; // 0x10
    ::Il2CppArray<::UnityEngine::ClusterGroup>* ClusterGroups; // 0x18
    ::Il2CppArray<::UnityEngine::ClusterPage>* Pages; // 0x20
    ::Il2CppArray<::UnityEngine::ClusterGroupPart>* GroupParts; // 0x28
    ::Il2CppArray<::UnityEngine::ClusterGroupPartInstance>* GroupPartInstances; // 0x30
    ::Il2CppArray<::UnityEngine::BVHNode>* BVHNodes; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VirtualGeometry) == 0x40, "VirtualGeometry size mismatch");
static_assert(offsetof(VirtualGeometry, Clusters) == 0x0, "VirtualGeometry.Clusters offset mismatch");
static_assert(offsetof(VirtualGeometry, MergedClusters) == 0x8, "VirtualGeometry.MergedClusters offset mismatch");
static_assert(offsetof(VirtualGeometry, SimplifiedClusters) == 0x10, "VirtualGeometry.SimplifiedClusters offset mismatch");
static_assert(offsetof(VirtualGeometry, ClusterGroups) == 0x18, "VirtualGeometry.ClusterGroups offset mismatch");
static_assert(offsetof(VirtualGeometry, Pages) == 0x20, "VirtualGeometry.Pages offset mismatch");
static_assert(offsetof(VirtualGeometry, GroupParts) == 0x28, "VirtualGeometry.GroupParts offset mismatch");
static_assert(offsetof(VirtualGeometry, GroupPartInstances) == 0x30, "VirtualGeometry.GroupPartInstances offset mismatch");
static_assert(offsetof(VirtualGeometry, BVHNodes) == 0x38, "VirtualGeometry.BVHNodes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
