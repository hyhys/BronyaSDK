#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BakeLayoutTypeId_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17045u;
    static constexpr ::std::size_t kSize = 0x2u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BakeLayoutTypeId : ::System::UInt16 {
    TypeId_TurnBasedModifierConfig = 0u,
    TypeId_TurnBasedAbilityConfig = 1u,
    TypeId_TaskListTemplateConfig = 2u,
    TypeId_TargetAliasConfig = 3u,
    TypeId_FormationData = 4u,
    TypeId_AIFactorGroupConfig = 5u,
    TypeId_VCameraConfig = 6u,
    TypeId_SubMissionInfoConfig = 7u,
};
static_assert(sizeof(BakeLayoutTypeId) == 0x2, "BakeLayoutTypeId enum size mismatch");
} // namespace RPG::GameCore
