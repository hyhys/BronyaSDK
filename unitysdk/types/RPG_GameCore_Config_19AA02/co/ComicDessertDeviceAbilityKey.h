#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ComicDessertDeviceAbilityKey_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11549u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ComicDessertDeviceAbilityKey : ::System::Int32 {
    None = 0,
    AutoActivate = 1,
    AutoEmit = 2,
    AutoStir = 3,
    AutoStart = 4,
    AutoRestock = 5,
    StirSeconds = 6,
    BakeSeconds = 7,
    ProduceCount = 8,
    RestockSteps = 9,
    CatOrderIntervalSeconds = 10,
    CatOrderFreezeSeconds = 11,
    CatOrderDishID = 12,
};
static_assert(sizeof(ComicDessertDeviceAbilityKey) == 0x4, "ComicDessertDeviceAbilityKey enum size mismatch");
} // namespace RPG::GameCore
