#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::PetMarble {
namespace offsets {
struct PetMarbleGameAreaUsage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78110u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PetMarbleGameAreaUsage : ::System::Int32 {
    None = 0,
    MainPage = 1,
    Battle = 2,
};
static_assert(sizeof(PetMarbleGameAreaUsage) == 0x4, "PetMarbleGameAreaUsage enum size mismatch");
} // namespace RPG::Client::PetMarble
