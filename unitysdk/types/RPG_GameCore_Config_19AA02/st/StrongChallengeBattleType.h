#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct StrongChallengeBattleType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12828u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StrongChallengeBattleType : ::System::Int32 {
    Normal = 1,
    Hard = 2,
};
static_assert(sizeof(StrongChallengeBattleType) == 0x4, "StrongChallengeBattleType enum size mismatch");
} // namespace RPG::GameCore
