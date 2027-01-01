#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceHitType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19181u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CakeRaceHitType : ::System::Int32 {
    None = 0,
    Dashed = 1,
    GroundedOnCat = 2,
};
static_assert(sizeof(CakeRaceHitType) == 0x4, "CakeRaceHitType enum size mismatch");
} // namespace RPG::GameCore
