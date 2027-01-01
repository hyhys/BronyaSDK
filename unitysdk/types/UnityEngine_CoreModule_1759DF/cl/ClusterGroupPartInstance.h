#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mi/MinMaxAABB.h"

namespace UnityEngine {
namespace offsets {
struct ClusterGroupPartInstance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4104u;
    static constexpr ::std::size_t kSize = 0x24u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PartIndex = 0x0u;
    static constexpr ::std::size_t kField_Bounds = 0x4u;
    static constexpr ::std::size_t kField_BVHNodeIndex = 0x1Cu;
    static constexpr ::std::size_t kField_BVHChildIndex = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClusterGroupPartInstance_TypeDefinitionIndex = 4104u;
#pragma pack(push, 1)
struct ClusterGroupPartInstance {
    ::System::UInt32 PartIndex; // 0x0
    ::UnityEngine::MinMaxAABB Bounds; // 0x4
    ::System::UInt32 BVHNodeIndex; // 0x1C
    ::System::UInt32 BVHChildIndex; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClusterGroupPartInstance) == 0x24, "ClusterGroupPartInstance size mismatch");
static_assert(offsetof(ClusterGroupPartInstance, PartIndex) == 0x0, "ClusterGroupPartInstance.PartIndex offset mismatch");
static_assert(offsetof(ClusterGroupPartInstance, Bounds) == 0x4, "ClusterGroupPartInstance.Bounds offset mismatch");
static_assert(offsetof(ClusterGroupPartInstance, BVHNodeIndex) == 0x1C, "ClusterGroupPartInstance.BVHNodeIndex offset mismatch");
static_assert(offsetof(ClusterGroupPartInstance, BVHChildIndex) == 0x20, "ClusterGroupPartInstance.BVHChildIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
