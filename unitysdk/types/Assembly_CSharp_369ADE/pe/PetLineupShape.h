#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Pet {
namespace offsets {
struct PetLineupShape_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79259u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PetLineupShape : ::System::Int32 {
    None = 0,
    Vertical = 1,
    Horizontal = 2,
    Triangular = 3,
};
static_assert(sizeof(PetLineupShape) == 0x4, "PetLineupShape enum size mismatch");
} // namespace RPG::Client::Pet
