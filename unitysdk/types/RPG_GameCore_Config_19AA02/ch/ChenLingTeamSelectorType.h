#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChenLingTeamSelectorType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16227u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChenLingTeamSelectorType : ::System::Int32 {
    RelativeAlly = 0,
    RelativeEnemy = 1,
    AbsoluteAlly = 2,
    AbsoluteEnemy = 3,
};
static_assert(sizeof(ChenLingTeamSelectorType) == 0x4, "ChenLingTeamSelectorType enum size mismatch");
} // namespace RPG::GameCore
