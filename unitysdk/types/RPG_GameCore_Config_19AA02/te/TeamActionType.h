#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TeamActionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25829u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TeamActionType : ::System::Int32 {
    Attack = 0,
};
static_assert(sizeof(TeamActionType) == 0x4, "TeamActionType enum size mismatch");
} // namespace RPG::GameCore
