#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct HoyoTagEvalType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17977u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HoyoTagEvalType : ::System::Int32 {
    HasAll = 0,
    HasAny = 1,
    HasAllExact = 2,
    HasAnyExact = 3,
    NotHasAll = 4,
    NotHasAny = 5,
    NotHasAllExact = 6,
    NotHasAnyExact = 7,
};
static_assert(sizeof(HoyoTagEvalType) == 0x4, "HoyoTagEvalType enum size mismatch");
} // namespace RPG::GameCore
