#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mi/MinMaxAABB.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sp/Sphere.h"

namespace UnityEngine {
namespace offsets {
struct BVHData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4101u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_bLeaf = 0x0u;
    static constexpr ::std::size_t kField_MinLODErrors = 0x4u;
    static constexpr ::std::size_t kField_MaxParentLODErrors = 0x8u;
    static constexpr ::std::size_t kField_LeafNumClusters = 0xCu;
    static constexpr ::std::size_t kField_LeafPartInstanceIndex = 0x10u;
    static constexpr ::std::size_t kField_ChildNodeIndex = 0x14u;
    static constexpr ::std::size_t kField_Bounds = 0x18u;
    static constexpr ::std::size_t kField_LODBounds = 0x30u;
    static constexpr ::std::size_t kField_ClusterIndices = 0x40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BVHData_TypeDefinitionIndex = 4101u;
#pragma pack(push, 1)
struct BVHData {
    ::System::Boolean bLeaf; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::Single MinLODErrors; // 0x4
    ::System::Single MaxParentLODErrors; // 0x8
    ::System::UInt32 LeafNumClusters; // 0xC
    ::System::UInt32 LeafPartInstanceIndex; // 0x10
    ::System::UInt32 ChildNodeIndex; // 0x14
    ::UnityEngine::MinMaxAABB Bounds; // 0x18
    ::UnityEngine::Sphere LODBounds; // 0x30
    ::Il2CppArray<::System::UInt32>* ClusterIndices; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BVHData) == 0x48, "BVHData size mismatch");
static_assert(offsetof(BVHData, bLeaf) == 0x0, "BVHData.bLeaf offset mismatch");
static_assert(offsetof(BVHData, MinLODErrors) == 0x4, "BVHData.MinLODErrors offset mismatch");
static_assert(offsetof(BVHData, MaxParentLODErrors) == 0x8, "BVHData.MaxParentLODErrors offset mismatch");
static_assert(offsetof(BVHData, LeafNumClusters) == 0xC, "BVHData.LeafNumClusters offset mismatch");
static_assert(offsetof(BVHData, LeafPartInstanceIndex) == 0x10, "BVHData.LeafPartInstanceIndex offset mismatch");
static_assert(offsetof(BVHData, ChildNodeIndex) == 0x14, "BVHData.ChildNodeIndex offset mismatch");
static_assert(offsetof(BVHData, Bounds) == 0x18, "BVHData.Bounds offset mismatch");
static_assert(offsetof(BVHData, LODBounds) == 0x30, "BVHData.LODBounds offset mismatch");
static_assert(offsetof(BVHData, ClusterIndices) == 0x40, "BVHData.ClusterIndices offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
