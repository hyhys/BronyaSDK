#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct FBAOECBDMIC__RF_BossSkillProgressComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38662u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FBAOECBDMIC__RF_BossSkillProgressComponent : ::System::Byte {
    CurSkillID = 1u,
    ProgressType = 2u,
    ViewType = 4u,
    SkillStartTimeMs = 8u,
    SkillEndTimeMs = 16u,
    MaxCount = 32u,
    RemainingCount = 64u,
    Max = 127u,
};
static_assert(sizeof(FBAOECBDMIC__RF_BossSkillProgressComponent) == 0x1, "FBAOECBDMIC__RF_BossSkillProgressComponent enum size mismatch");
