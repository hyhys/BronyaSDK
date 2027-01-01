#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PixAirContentRarity_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12545u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PixAirContentRarity : ::System::Int32 {
    Common = 0,
    Rare = 1,
    Epic = 2,
};
static_assert(sizeof(PixAirContentRarity) == 0x4, "PixAirContentRarity enum size mismatch");
} // namespace RPG::GameCore
