#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::B51Racing {
namespace offsets {
struct EB51RacingResultState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87137u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EB51RacingResultState : ::System::Int32 {
    Win = 0,
    Lose = 1,
};
static_assert(sizeof(EB51RacingResultState) == 0x4, "EB51RacingResultState enum size mismatch");
} // namespace RPG::Client::B51Racing
