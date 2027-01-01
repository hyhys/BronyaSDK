#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PetPartyInteractionCategory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18328u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PetPartyInteractionCategory : ::System::Int32 {
    Single = 1,
    Double = 2,
    Triple = 3,
};
static_assert(sizeof(PetPartyInteractionCategory) == 0x4, "PetPartyInteractionCategory enum size mismatch");
} // namespace RPG::GameCore
