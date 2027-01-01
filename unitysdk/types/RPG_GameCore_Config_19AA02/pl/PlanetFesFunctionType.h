#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PlanetFesFunctionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12686u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PlanetFesFunctionType : ::System::Int32 {
    AllowAvatarMultiLevelUp = 1,
    AllowCollectAllLandIncome = 2,
    CollectIncomeCriticalHit = 3,
    ChangeMiniGameMaxRaiseValue = 4,
    ChangeAvatarInitStar = 5,
    AvatarLevelUpDiscount = 6,
};
static_assert(sizeof(PlanetFesFunctionType) == 0x4, "PlanetFesFunctionType enum size mismatch");
} // namespace RPG::GameCore
