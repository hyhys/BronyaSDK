#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SpecialSkillButtonGroupType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17154u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SpecialSkillButtonGroupType : ::System::Int32 {
    Unknown = 0,
    Default = 1,
    GodPhainon = 2,
    GodCyrene = 3,
    Sparxie = 4,
    HimekoNova = 5,
    Gluttony = 6,
};
static_assert(sizeof(SpecialSkillButtonGroupType) == 0x4, "SpecialSkillButtonGroupType enum size mismatch");
} // namespace RPG::GameCore
