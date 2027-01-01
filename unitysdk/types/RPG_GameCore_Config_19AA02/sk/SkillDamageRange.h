#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SkillDamageRange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10710u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SkillDamageRange : ::System::Int32 {
    Unknow = 0,
    One = 1,
    Spread = 2,
    All = 3,
};
static_assert(sizeof(SkillDamageRange) == 0x4, "SkillDamageRange enum size mismatch");
} // namespace RPG::GameCore
