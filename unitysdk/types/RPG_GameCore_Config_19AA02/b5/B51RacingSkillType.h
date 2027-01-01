#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct B51RacingSkillType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11255u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class B51RacingSkillType : ::System::Int32 {
    None = 0,
    Active = 1,
    Ultimate = 2,
    Passive = 3,
    Attribute = 4,
};
static_assert(sizeof(B51RacingSkillType) == 0x4, "B51RacingSkillType enum size mismatch");
} // namespace RPG::GameCore
