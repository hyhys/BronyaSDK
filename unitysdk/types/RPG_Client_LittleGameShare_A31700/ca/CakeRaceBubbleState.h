#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGameShare::CakeRaceCore {
namespace offsets {
struct CakeRaceBubbleState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38822u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CakeRaceBubbleState : ::System::Int32 {
    Active = 0,
    FadeOut = 1,
    Destroyed = 2,
};
static_assert(sizeof(CakeRaceBubbleState) == 0x4, "CakeRaceBubbleState enum size mismatch");
} // namespace RPG::Client::LittleGameShare::CakeRaceCore
