#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceAbilityType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19103u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CakeRaceAbilityType : ::System::Int32 {
    Normal = 0,
    UseItem = 2,
    QingqueSKill01 = 3,
    CatCommonActive = 4,
};
static_assert(sizeof(CakeRaceAbilityType) == 0x4, "CakeRaceAbilityType enum size mismatch");
} // namespace RPG::GameCore
