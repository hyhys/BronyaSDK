#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelTeamType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16420u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraDuelTeamType : ::System::Int32 {
    None = 0,
    Ally = 1,
    Enemy = 2,
};
static_assert(sizeof(ChimeraDuelTeamType) == 0x4, "ChimeraDuelTeamType enum size mismatch");
} // namespace RPG::GameCore
