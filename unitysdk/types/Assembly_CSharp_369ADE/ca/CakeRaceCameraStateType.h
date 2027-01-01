#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::CakeRace {
namespace offsets {
struct CakeRaceCameraStateType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82328u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CakeRaceCameraStateType : ::System::Int32 {
    None = 0,
    Follow = 1,
    Cut = 2,
    Free = 3,
    Direct = 4,
    Stop = 5,
    SectionShow = 6,
};
static_assert(sizeof(CakeRaceCameraStateType) == 0x4, "CakeRaceCameraStateType enum size mismatch");
} // namespace RPG::Client::LittleGame::CakeRace
