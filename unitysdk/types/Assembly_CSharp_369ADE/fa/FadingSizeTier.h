#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::OpenWorld {
namespace offsets {
struct FadingSizeTier_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77319u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FadingSizeTier : ::System::Int32 {
    Small = 0,
    Medium = 1,
    Large = 2,
    XL = 3,
};
static_assert(sizeof(FadingSizeTier) == 0x4, "FadingSizeTier enum size mismatch");
} // namespace RPG::Client::OpenWorld
