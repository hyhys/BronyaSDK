#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FateRinPreCalcPhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58302u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FateRinPreCalcPhase : ::System::Byte {
    Begin = 0u,
    LightTeamRecover = 1u,
    LightTeamAttack = 2u,
    DarkTeamRecover = 3u,
    DarkTeamAttack = 4u,
    HandDiscard = 5u,
    End = 6u,
    Count = 7u,
};
static_assert(sizeof(FateRinPreCalcPhase) == 0x1, "FateRinPreCalcPhase enum size mismatch");
} // namespace RPG::GameCore
