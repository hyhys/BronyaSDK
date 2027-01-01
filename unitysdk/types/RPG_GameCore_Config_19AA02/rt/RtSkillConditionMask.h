#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RtSkillConditionMask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18457u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RtSkillConditionMask : ::System::UInt32 {
    None = 0u,
    All = 3u,
    SkillReady = 1u,
    TargetValid = 2u,
    TargetInRange = 4u,
};
static_assert(sizeof(RtSkillConditionMask) == 0x4, "RtSkillConditionMask enum size mismatch");
} // namespace RPG::GameCore
