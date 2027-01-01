#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct DrinkMakerRequestSourceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66225u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DrinkMakerRequestSourceType : ::System::Int32 {
    None = 0,
    FromBusinessDay = 1,
    FromGuideMission = 2,
    FromChallenge = 3,
    FromSpecialMission = 4,
    FromCheers = 5,
};
static_assert(sizeof(DrinkMakerRequestSourceType) == 0x4, "DrinkMakerRequestSourceType enum size mismatch");
} // namespace RPG::Client
