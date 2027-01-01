#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGameShare::CakeRaceCore {
namespace offsets {
struct CakeRaceTargetLockerPriority_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38808u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CakeRaceTargetLockerPriority : ::System::Int32 {
    Food = 200,
    Cat = 300,
};
static_assert(sizeof(CakeRaceTargetLockerPriority) == 0x4, "CakeRaceTargetLockerPriority enum size mismatch");
} // namespace RPG::Client::LittleGameShare::CakeRaceCore
