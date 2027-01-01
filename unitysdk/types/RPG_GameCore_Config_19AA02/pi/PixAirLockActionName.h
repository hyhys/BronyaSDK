#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PixAirLockActionName_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12593u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PixAirLockActionName : ::System::Int32 {
    SelectContent = 0,
    BuyEquip = 1,
    SellEquip = 2,
};
static_assert(sizeof(PixAirLockActionName) == 0x4, "PixAirLockActionName enum size mismatch");
} // namespace RPG::GameCore
