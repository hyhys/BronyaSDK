#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MonopolyContentType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69409u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonopolyContentType : ::System::Int32 {
    None = 0,
    Shop = 1,
    Asset = 2,
    Game = 3,
    Friend = 4,
    SimpleEvent = 5,
    RandomEvent = 6,
    OptionEvent = 7,
    RandomOptionEvent = 8,
    OptionalGroupEvent = 9,
};
static_assert(sizeof(MonopolyContentType) == 0x4, "MonopolyContentType enum size mismatch");
} // namespace RPG::Client
