#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct NpcFollowByPlayerState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54625u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NpcFollowByPlayerState : ::System::Int32 {
    Move = 0,
    Wait = 1,
    Finish = 2,
};
static_assert(sizeof(NpcFollowByPlayerState) == 0x4, "NpcFollowByPlayerState enum size mismatch");
} // namespace RPG::GameCore
