#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelGameType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11482u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraDuelGameType : ::System::Int32 {
    None = 0,
    PVP = 1,
    PVE = 2,
    Custom = 3,
};
static_assert(sizeof(ChimeraDuelGameType) == 0x4, "ChimeraDuelGameType enum size mismatch");
} // namespace RPG::GameCore
