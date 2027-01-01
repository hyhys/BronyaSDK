#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ForbidSelectTimeRewindReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25643u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ForbidSelectTimeRewindReason : ::System::Int32 {
    Task = 0,
    Skill = 1,
    GamePlayBtnCompetition = 2,
};
static_assert(sizeof(ForbidSelectTimeRewindReason) == 0x4, "ForbidSelectTimeRewindReason enum size mismatch");
} // namespace RPG::GameCore
