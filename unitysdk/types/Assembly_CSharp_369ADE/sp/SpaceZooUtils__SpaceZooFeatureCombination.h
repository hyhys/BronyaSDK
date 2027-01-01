#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct SpaceZooUtils__SpaceZooFeatureCombination_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71124u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BodyDecalFeatureID = 0x0u;
    static constexpr ::std::size_t kField_BodyColorFeatureID = 0x4u;
    static constexpr ::std::size_t kField_HatColorFeatureID = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpaceZooUtils__SpaceZooFeatureCombination_TypeDefinitionIndex = 71124u;
#pragma pack(push, 1)
struct SpaceZooUtils__SpaceZooFeatureCombination {
    ::System::UInt32 BodyDecalFeatureID; // 0x0
    ::System::UInt32 BodyColorFeatureID; // 0x4
    ::System::UInt32 HatColorFeatureID; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpaceZooUtils__SpaceZooFeatureCombination) == 0xC, "SpaceZooUtils__SpaceZooFeatureCombination size mismatch");
static_assert(offsetof(SpaceZooUtils__SpaceZooFeatureCombination, BodyDecalFeatureID) == 0x0, "SpaceZooUtils__SpaceZooFeatureCombination.BodyDecalFeatureID offset mismatch");
static_assert(offsetof(SpaceZooUtils__SpaceZooFeatureCombination, BodyColorFeatureID) == 0x4, "SpaceZooUtils__SpaceZooFeatureCombination.BodyColorFeatureID offset mismatch");
static_assert(offsetof(SpaceZooUtils__SpaceZooFeatureCombination, HatColorFeatureID) == 0x8, "SpaceZooUtils__SpaceZooFeatureCombination.HatColorFeatureID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
