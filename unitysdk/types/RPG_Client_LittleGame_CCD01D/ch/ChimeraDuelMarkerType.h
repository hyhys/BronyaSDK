#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame {
namespace offsets {
struct ChimeraDuelMarkerType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43575u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraDuelMarkerType : ::System::Int32 {
    JustSummoned = 0,
    Untargetable = 1,
};
static_assert(sizeof(ChimeraDuelMarkerType) == 0x4, "ChimeraDuelMarkerType enum size mismatch");
} // namespace RPG::Client::LittleGame
