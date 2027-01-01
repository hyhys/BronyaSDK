#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Pet {
namespace offsets {
struct PetType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79286u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PetType : ::System::Int32 {
    None = 0,
    Normal = 1,
    BlindBox = 2,
};
static_assert(sizeof(PetType) == 0x4, "PetType enum size mismatch");
} // namespace RPG::Client::Pet
