#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PixAirContentType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12543u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PixAirContentType : ::System::Int32 {
    None = 0,
    Supply = 1,
    Shop = 2,
    Event = 3,
    Battle = 4,
    GroupedBattle = 5,
    ShopGroup = 6,
};
static_assert(sizeof(PixAirContentType) == 0x4, "PixAirContentType enum size mismatch");
} // namespace RPG::GameCore
