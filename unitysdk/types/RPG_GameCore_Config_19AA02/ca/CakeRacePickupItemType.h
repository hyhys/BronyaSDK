#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CakeRacePickupItemType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19200u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CakeRacePickupItemType : ::System::Int32 {
    None = 0,
    Food = 1,
};
static_assert(sizeof(CakeRacePickupItemType) == 0x4, "CakeRacePickupItemType enum size mismatch");
} // namespace RPG::GameCore
