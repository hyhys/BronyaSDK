#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct HoyoTagQueryType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25649u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HoyoTagQueryType : ::System::Int32 {
    MatchAny = 1,
    MatchAnyExact = 2,
    MatchAll = 3,
    MatchAllExact = 4,
};
static_assert(sizeof(HoyoTagQueryType) == 0x4, "HoyoTagQueryType enum size mismatch");
} // namespace RPG::GameCore
