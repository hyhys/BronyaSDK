#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Pet {
namespace offsets {
struct PetSummonStateType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79280u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PetSummonStateType : ::System::Int32 {
    None = 0,
    Solo = 1,
    Lineup = 2,
};
static_assert(sizeof(PetSummonStateType) == 0x4, "PetSummonStateType enum size mismatch");
} // namespace RPG::Client::Pet
