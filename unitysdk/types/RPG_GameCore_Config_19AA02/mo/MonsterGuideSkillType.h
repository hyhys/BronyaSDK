#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MonsterGuideSkillType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14726u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonsterGuideSkillType : ::System::Int32 {
    Unknown = 0,
    Normal = 1,
    Sepcial = 2,
};
static_assert(sizeof(MonsterGuideSkillType) == 0x4, "MonsterGuideSkillType enum size mismatch");
} // namespace RPG::GameCore
