#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Pet::BlindBox {
namespace offsets {
struct BlindBoxPetKind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79302u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BlindBoxPetKind : ::System::Int32 {
    None = 0,
    Raccoon = 1,
    Chimera = 2,
};
static_assert(sizeof(BlindBoxPetKind) == 0x4, "BlindBoxPetKind enum size mismatch");
} // namespace RPG::Client::Pet::BlindBox
