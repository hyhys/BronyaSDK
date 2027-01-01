#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGameShare::CakeRaceCore {
namespace offsets {
struct FightSoftStopReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38910u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FightSoftStopReason : ::System::Int32 {
    SECTION_END = 0,
    SPARKLE_OCCUR = 1,
    NONE_ = 10000,
};
static_assert(sizeof(FightSoftStopReason) == 0x4, "FightSoftStopReason enum size mismatch");
} // namespace RPG::Client::LittleGameShare::CakeRaceCore
