#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChimeraBattleTargetPrefixType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16357u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraBattleTargetPrefixType : ::System::Int32 {
    None = 0,
    Any = 1,
    Nearby = 2,
    Front = 3,
    Behind = 4,
    FirstChimera = 6,
    AnyWithoutNearby = 5,
    FrontTwo = 7,
    AllBehinds = 8,
    ExceptFrontTwo = 9,
    AllExceptBehind = 10,
};
static_assert(sizeof(ChimeraBattleTargetPrefixType) == 0x4, "ChimeraBattleTargetPrefixType enum size mismatch");
} // namespace RPG::GameCore
