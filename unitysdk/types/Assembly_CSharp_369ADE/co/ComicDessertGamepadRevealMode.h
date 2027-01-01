#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ComicDessert {
namespace offsets {
struct ComicDessertGamepadRevealMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78393u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ComicDessertGamepadRevealMode : ::System::Int32 {
    Immediate = 0,
    ErasePath = 1,
};
static_assert(sizeof(ComicDessertGamepadRevealMode) == 0x4, "ComicDessertGamepadRevealMode enum size mismatch");
} // namespace RPG::Client::ComicDessert
