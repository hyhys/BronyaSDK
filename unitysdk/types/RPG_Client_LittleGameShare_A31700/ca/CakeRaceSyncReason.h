#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGameShare::CakeRaceCore {
namespace offsets {
struct CakeRaceSyncReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38807u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CakeRaceSyncReason : ::System::Int32 {
    Default = 0,
    LevelStateChange = 1,
};
static_assert(sizeof(CakeRaceSyncReason) == 0x4, "CakeRaceSyncReason enum size mismatch");
} // namespace RPG::Client::LittleGameShare::CakeRaceCore
