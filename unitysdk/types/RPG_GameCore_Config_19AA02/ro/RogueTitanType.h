#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RogueTitanType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10935u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueTitanType : ::System::Int32 {
    None = 0,
    Moneta = 120,
    Ianos = 121,
    Phageina = 122,
    Zagreus = 123,
    Nikadory = 124,
    Xenatos = 125,
    Aigle = 126,
    Cerces = 127,
    Kephale = 128,
    Olonyx = 129,
    Talentum = 130,
    Georia = 131,
};
static_assert(sizeof(RogueTitanType) == 0x4, "RogueTitanType enum size mismatch");
} // namespace RPG::GameCore
