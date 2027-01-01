#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::PetMarble {
namespace offsets {
struct PetMarbleMatchState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78099u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PetMarbleMatchState : ::System::Int32 {
    None = 0,
    Matching = 1,
    Preparation = 2,
    WaitingStart = 3,
};
static_assert(sizeof(PetMarbleMatchState) == 0x4, "PetMarbleMatchState enum size mismatch");
} // namespace RPG::Client::PetMarble
