#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGameShare::CakeRaceCore {
namespace offsets {
struct CakeRaceTrapState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38821u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CakeRaceTrapState : ::System::Int32 {
    Active = 0,
    Inactive = 1,
    Destroyed = 2,
};
static_assert(sizeof(CakeRaceTrapState) == 0x4, "CakeRaceTrapState enum size mismatch");
} // namespace RPG::Client::LittleGameShare::CakeRaceCore
