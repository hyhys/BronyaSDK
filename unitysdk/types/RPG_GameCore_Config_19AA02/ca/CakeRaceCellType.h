#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceCellType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19194u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CakeRaceCellType : ::System::Int32 {
    None = 0,
    Normal = 1,
    PushPlate = 2,
    BouncePlate = 3,
    Mod = 4,
    Ice = 5,
    Slide = 6,
    InToilet = 7,
    OutToilet = 8,
    Travelator = 9,
    Bubble = 10,
    Wubbaboo = 11,
};
static_assert(sizeof(CakeRaceCellType) == 0x4, "CakeRaceCellType enum size mismatch");
} // namespace RPG::GameCore
