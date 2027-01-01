#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftPoseAdjuster__PosePointInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84660u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PoseID = 0x0u;
    static constexpr ::std::size_t kField_Point = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftPoseAdjuster__PosePointInfo_TypeDefinitionIndex = 84660u;
#pragma pack(push, 1)
struct MechCraftPoseAdjuster__PosePointInfo {
    ::System::UInt32 PoseID; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::UnityEngine::Transform* Point; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftPoseAdjuster__PosePointInfo) == 0x10, "MechCraftPoseAdjuster__PosePointInfo size mismatch");
static_assert(offsetof(MechCraftPoseAdjuster__PosePointInfo, PoseID) == 0x0, "MechCraftPoseAdjuster__PosePointInfo.PoseID offset mismatch");
static_assert(offsetof(MechCraftPoseAdjuster__PosePointInfo, Point) == 0x8, "MechCraftPoseAdjuster__PosePointInfo.Point offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
