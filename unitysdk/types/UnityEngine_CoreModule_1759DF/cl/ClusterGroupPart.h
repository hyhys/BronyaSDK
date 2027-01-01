#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct ClusterGroupPart_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4103u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupIndex = 0x0u;
    static constexpr ::std::size_t kField_PageIndex = 0x4u;
    static constexpr ::std::size_t kField_PageClusterOffset = 0x8u;
    static constexpr ::std::size_t kField_Clusters = 0x10u;
    static constexpr ::std::size_t kField_FirtInstanceIndex = 0x18u;
    static constexpr ::std::size_t kField_NumInstances = 0x1Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClusterGroupPart_TypeDefinitionIndex = 4103u;
#pragma pack(push, 1)
struct ClusterGroupPart {
    ::System::UInt32 GroupIndex; // 0x0
    ::System::UInt32 PageIndex; // 0x4
    ::System::UInt32 PageClusterOffset; // 0x8
    ::std::uint8_t _pad_0xC[0x4];
    ::Il2CppArray<::System::UInt32>* Clusters; // 0x10
    ::System::UInt32 FirtInstanceIndex; // 0x18
    ::System::UInt32 NumInstances; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClusterGroupPart) == 0x20, "ClusterGroupPart size mismatch");
static_assert(offsetof(ClusterGroupPart, GroupIndex) == 0x0, "ClusterGroupPart.GroupIndex offset mismatch");
static_assert(offsetof(ClusterGroupPart, PageIndex) == 0x4, "ClusterGroupPart.PageIndex offset mismatch");
static_assert(offsetof(ClusterGroupPart, PageClusterOffset) == 0x8, "ClusterGroupPart.PageClusterOffset offset mismatch");
static_assert(offsetof(ClusterGroupPart, Clusters) == 0x10, "ClusterGroupPart.Clusters offset mismatch");
static_assert(offsetof(ClusterGroupPart, FirtInstanceIndex) == 0x18, "ClusterGroupPart.FirtInstanceIndex offset mismatch");
static_assert(offsetof(ClusterGroupPart, NumInstances) == 0x1C, "ClusterGroupPart.NumInstances offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
