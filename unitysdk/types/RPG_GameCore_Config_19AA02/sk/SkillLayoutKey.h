#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SkillLayoutKey_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25746u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SkillLayoutKey : ::System::Int32 {
    Undefined = 0,
    Normal = 1,
    Skill = 2,
};
static_assert(sizeof(SkillLayoutKey) == 0x4, "SkillLayoutKey enum size mismatch");
} // namespace RPG::GameCore
