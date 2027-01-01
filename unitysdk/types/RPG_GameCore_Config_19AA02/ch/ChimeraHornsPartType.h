#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChimeraHornsPartType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13442u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraHornsPartType : ::System::Int32 {
    None = 0,
    Unicorn = 1,
    Bull = 2,
    Goat = 3,
    Demon = 4,
};
static_assert(sizeof(ChimeraHornsPartType) == 0x4, "ChimeraHornsPartType enum size mismatch");
} // namespace RPG::GameCore
