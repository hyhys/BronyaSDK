#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PamPlaceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14823u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PamPlaceType : ::System::Int32 {
    None = 0,
    Ground = 1,
    Window = 2,
    Jukebox = 3,
    Plant = 4,
    Vending = 5,
};
static_assert(sizeof(PamPlaceType) == 0x4, "PamPlaceType enum size mismatch");
} // namespace RPG::GameCore
