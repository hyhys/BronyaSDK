#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore::Match3 {
namespace offsets {
struct BirdSkillChargeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26066u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BirdSkillChargeType : ::System::Int32 {
    Default = 0,
    MultiStyleBomb = 1,
};
static_assert(sizeof(BirdSkillChargeType) == 0x4, "BirdSkillChargeType enum size mismatch");
} // namespace RPG::GameCore::Match3
