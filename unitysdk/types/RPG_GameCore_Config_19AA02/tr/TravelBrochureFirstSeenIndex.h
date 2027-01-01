#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TravelBrochureFirstSeenIndex_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15977u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TravelBrochureFirstSeenIndex : ::System::Int32 {
    FirstSeenIndex_0 = 0,
    FirstSeenIndex_1 = 1,
    FirstSeenIndex_2 = 2,
};
static_assert(sizeof(TravelBrochureFirstSeenIndex) == 0x4, "TravelBrochureFirstSeenIndex enum size mismatch");
} // namespace RPG::GameCore
