#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChimeraWingsPartType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13443u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraWingsPartType : ::System::Int32 {
    None = 0,
    ButterFly = 5,
    Demon = 6,
    Fish = 7,
    Angel = 8,
};
static_assert(sizeof(ChimeraWingsPartType) == 0x4, "ChimeraWingsPartType enum size mismatch");
} // namespace RPG::GameCore
