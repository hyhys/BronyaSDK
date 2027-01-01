#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityBangboo {
namespace offsets {
struct BangbooInfinityExitChoice_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87884u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooInfinityExitChoice : ::System::Int32 {
    Continue = 0,
    Quit = 1,
    Giveup = 2,
};
static_assert(sizeof(BangbooInfinityExitChoice) == 0x4, "BangbooInfinityExitChoice enum size mismatch");
} // namespace RPG::Client::ActivityBangboo
