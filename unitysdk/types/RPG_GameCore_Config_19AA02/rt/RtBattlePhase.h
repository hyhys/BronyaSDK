#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RtBattlePhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18829u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RtBattlePhase : ::System::Int32 {
    Init = 0,
    Enter = 1,
    Fighting = 2,
    Finish = 3,
};
static_assert(sizeof(RtBattlePhase) == 0x4, "RtBattlePhase enum size mismatch");
} // namespace RPG::GameCore
