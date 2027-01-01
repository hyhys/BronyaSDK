#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftAttributeRadarControl__u_u_c_u_DisplayClass19_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84492u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_levelUpRule = 0x0u;
    static constexpr ::std::size_t kField_initialSegmentRatio = 0x8u;
    static constexpr ::std::size_t kField_segmentRatio = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftAttributeRadarControl__u_u_c_u_DisplayClass19_0_TypeDefinitionIndex = 84492u;
#pragma pack(push, 1)
struct MechCraftAttributeRadarControl__u_u_c_u_DisplayClass19_0 {
    ::AAFIACIMMHE* levelUpRule; // 0x0
    ::System::Single initialSegmentRatio; // 0x8
    ::System::Single segmentRatio; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftAttributeRadarControl__u_u_c_u_DisplayClass19_0) == 0x10, "MechCraftAttributeRadarControl__u_u_c_u_DisplayClass19_0 size mismatch");
static_assert(offsetof(MechCraftAttributeRadarControl__u_u_c_u_DisplayClass19_0, levelUpRule) == 0x0, "MechCraftAttributeRadarControl__u_u_c_u_DisplayClass19_0.levelUpRule offset mismatch");
static_assert(offsetof(MechCraftAttributeRadarControl__u_u_c_u_DisplayClass19_0, initialSegmentRatio) == 0x8, "MechCraftAttributeRadarControl__u_u_c_u_DisplayClass19_0.initialSegmentRatio offset mismatch");
static_assert(offsetof(MechCraftAttributeRadarControl__u_u_c_u_DisplayClass19_0, segmentRatio) == 0xC, "MechCraftAttributeRadarControl__u_u_c_u_DisplayClass19_0.segmentRatio offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
