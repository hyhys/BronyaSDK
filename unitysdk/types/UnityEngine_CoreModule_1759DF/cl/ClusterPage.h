#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct ClusterPage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4105u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PartStart = 0x0u;
    static constexpr ::std::size_t kField_PartNum = 0x4u;
    static constexpr ::std::size_t kField_NumClusters = 0x8u;
    static constexpr ::std::size_t kField_MaxDepth = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClusterPage_TypeDefinitionIndex = 4105u;
#pragma pack(push, 1)
struct ClusterPage {
    ::System::UInt32 PartStart; // 0x0
    ::System::UInt32 PartNum; // 0x4
    ::System::UInt32 NumClusters; // 0x8
    ::System::UInt32 MaxDepth; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClusterPage) == 0x10, "ClusterPage size mismatch");
static_assert(offsetof(ClusterPage, PartStart) == 0x0, "ClusterPage.PartStart offset mismatch");
static_assert(offsetof(ClusterPage, PartNum) == 0x4, "ClusterPage.PartNum offset mismatch");
static_assert(offsetof(ClusterPage, NumClusters) == 0x8, "ClusterPage.NumClusters offset mismatch");
static_assert(offsetof(ClusterPage, MaxDepth) == 0xC, "ClusterPage.MaxDepth offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
