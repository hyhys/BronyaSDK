#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::CakeRace {
namespace offsets {
struct CakeRaceHUDDisplayState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82427u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CakeRaceHUDDisplayState : ::System::Int32 {
    Hide = 1,
    Fight = 2,
    PartialShow = 3,
    ToastOnly = 4,
    EffectShow = 5,
};
static_assert(sizeof(CakeRaceHUDDisplayState) == 0x4, "CakeRaceHUDDisplayState enum size mismatch");
} // namespace RPG::Client::LittleGame::CakeRace
