#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RealityShowResultLevel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12755u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RealityShowResultLevel : ::System::Int32 {
    C = 0,
    B = 1,
    A = 2,
    S = 3,
    SS = 4,
};
static_assert(sizeof(RealityShowResultLevel) == 0x4, "RealityShowResultLevel enum size mismatch");
} // namespace RPG::GameCore
