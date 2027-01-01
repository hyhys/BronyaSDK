#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::OpenWorld {
namespace offsets {
struct FadingDistanceTier_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77320u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FadingDistanceTier : ::System::Int32 {
    Near = 0,
    Mid = 1,
    Far = 2,
};
static_assert(sizeof(FadingDistanceTier) == 0x4, "FadingDistanceTier enum size mismatch");
} // namespace RPG::Client::OpenWorld
