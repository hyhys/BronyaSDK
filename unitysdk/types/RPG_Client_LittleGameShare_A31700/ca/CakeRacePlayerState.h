#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGameShare::CakeRaceCore {
namespace offsets {
struct CakeRacePlayerState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38818u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CakeRacePlayerState : ::System::Int32 {
    Unconnect = 0,
    Connected = 1,
    Leave = 2,
    KickOut = 3,
};
static_assert(sizeof(CakeRacePlayerState) == 0x4, "CakeRacePlayerState enum size mismatch");
} // namespace RPG::Client::LittleGameShare::CakeRaceCore
