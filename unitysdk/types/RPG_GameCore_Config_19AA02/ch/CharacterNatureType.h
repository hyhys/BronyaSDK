#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CharacterNatureType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10709u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CharacterNatureType : ::System::Int32 {
    NatureNone = 0,
    Biologic = 1,
    Mechanoid = 2,
    Psychic = 3,
    Quantum = 4,
    Imaginary = 5,
    Chaos = 6,
    NatureTypeCount = 8,
};
static_assert(sizeof(CharacterNatureType) == 0x4, "CharacterNatureType enum size mismatch");
} // namespace RPG::GameCore
