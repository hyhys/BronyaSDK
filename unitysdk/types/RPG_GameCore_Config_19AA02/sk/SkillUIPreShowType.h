#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SkillUIPreShowType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25908u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SkillUIPreShowType : ::System::Int32 {
    LoseHP = 0,
    HealHP = 1,
    AddSP = 2,
    PersistLoseHP = 3,
    DamageHP = 4,
};
static_assert(sizeof(SkillUIPreShowType) == 0x4, "SkillUIPreShowType enum size mismatch");
} // namespace RPG::GameCore
