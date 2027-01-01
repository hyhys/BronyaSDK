#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelSkillEffectScope_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11495u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraDuelSkillEffectScope : ::System::Int32 {
    None = 0,
    Shop = 1,
    Battle = 2,
};
static_assert(sizeof(ChimeraDuelSkillEffectScope) == 0x4, "ChimeraDuelSkillEffectScope enum size mismatch");
} // namespace RPG::GameCore
