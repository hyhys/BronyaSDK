#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AvatarSkillTreeAnchorType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13151u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AvatarSkillTreeAnchorType : ::System::Int32 {
    None = 0,
    Point01 = 1,
    Point02 = 2,
    Point03 = 3,
    Point04 = 4,
    Point05 = 5,
    Point06 = 6,
    Point07 = 7,
    Point08 = 8,
    Point09 = 9,
    Point10 = 10,
    Point11 = 11,
    Point12 = 12,
    Point13 = 13,
    Point14 = 14,
    Point15 = 15,
    Point16 = 16,
    Point17 = 17,
    Point18 = 18,
    Point19 = 19,
    Point20 = 20,
    Point21 = 21,
    Point22 = 22,
    Point23 = 23,
};
static_assert(sizeof(AvatarSkillTreeAnchorType) == 0x4, "AvatarSkillTreeAnchorType enum size mismatch");
} // namespace RPG::GameCore
