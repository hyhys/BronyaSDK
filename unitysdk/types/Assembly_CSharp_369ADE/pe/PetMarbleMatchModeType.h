#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::PetMarble {
namespace offsets {
struct PetMarbleMatchModeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78098u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PetMarbleMatchModeType : ::System::Int32 {
    Invalid = 0,
    PVE = 1,
    PVP = 2,
};
static_assert(sizeof(PetMarbleMatchModeType) == 0x4, "PetMarbleMatchModeType enum size mismatch");
} // namespace RPG::Client::PetMarble
