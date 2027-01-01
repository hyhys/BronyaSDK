#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SkillResPreloadRule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18970u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SkillResPreloadRule : ::System::Int32 {
    Default = 0,
    Load = 1,
    Manual = 2,
};
static_assert(sizeof(SkillResPreloadRule) == 0x4, "SkillResPreloadRule enum size mismatch");
} // namespace RPG::GameCore
