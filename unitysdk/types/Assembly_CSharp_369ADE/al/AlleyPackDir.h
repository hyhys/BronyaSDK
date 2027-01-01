#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityAlley {
namespace offsets {
struct AlleyPackDir_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77507u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AlleyPackDir : ::System::Int32 {
    None = 0,
    Left = 1,
    Up = 2,
    Right = 3,
    Down = 4,
};
static_assert(sizeof(AlleyPackDir) == 0x4, "AlleyPackDir enum size mismatch");
} // namespace RPG::Client::ActivityAlley
