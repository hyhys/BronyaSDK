#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AdventureSkillAbortReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59218u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AdventureSkillAbortReason : ::System::Int32 {
    Default = 0,
    Combo = 1,
};
static_assert(sizeof(AdventureSkillAbortReason) == 0x4, "AdventureSkillAbortReason enum size mismatch");
} // namespace RPG::GameCore
