#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct BasketTier_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81385u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BasketTier : ::System::Int32 {
    Empty = 0,
    Half = 1,
    FullNoTip = 2,
    FullTip = 3,
};
static_assert(sizeof(BasketTier) == 0x4, "BasketTier enum size mismatch");
} // namespace RPG::Client::LittleGame::ComicDessert
