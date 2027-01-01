#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SkillTreePointLevelType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18917u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SkillTreePointLevelType : ::System::Int32 {
    CustomLevel = 0,
    MaxLevel = 1,
    MaxWithCharacterLevel = 2,
};
static_assert(sizeof(SkillTreePointLevelType) == 0x4, "SkillTreePointLevelType enum size mismatch");
} // namespace RPG::GameCore
