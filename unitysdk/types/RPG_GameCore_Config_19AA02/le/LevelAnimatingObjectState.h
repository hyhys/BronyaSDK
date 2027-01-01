#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LevelAnimatingObjectState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17960u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LevelAnimatingObjectState : ::System::Int32 {
    None = 0,
    SpecialStandBy1 = 1,
    SpecialStandBy2 = 2,
    FESpecialStandBy1 = 3,
};
static_assert(sizeof(LevelAnimatingObjectState) == 0x4, "LevelAnimatingObjectState enum size mismatch");
} // namespace RPG::GameCore
