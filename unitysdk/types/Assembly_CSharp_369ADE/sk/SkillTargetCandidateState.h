#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SkillTargetCandidateState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60052u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SkillTargetCandidateState : ::System::Int32 {
    Valid = 0,
    FilterBySkillTargetFilter = 1,
    FitlerByModifierRestriction = 2,
    FilterByTaunt = 3,
    Unknown = 4,
};
static_assert(sizeof(SkillTargetCandidateState) == 0x4, "SkillTargetCandidateState enum size mismatch");
} // namespace RPG::GameCore
