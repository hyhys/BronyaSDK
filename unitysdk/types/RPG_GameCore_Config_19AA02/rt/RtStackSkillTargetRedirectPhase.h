#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RtStackSkillTargetRedirectPhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25948u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RtStackSkillTargetRedirectPhase : ::System::Int32 {
    Decision = 1,
    BeforeUse = 2,
    All = 3,
};
static_assert(sizeof(RtStackSkillTargetRedirectPhase) == 0x4, "RtStackSkillTargetRedirectPhase enum size mismatch");
} // namespace RPG::GameCore
