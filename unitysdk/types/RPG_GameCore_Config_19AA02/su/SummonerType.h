#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SummonerType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15965u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SummonerType : ::System::Int32 {
    Player = 0,
    Level = 1,
    Monster = 2,
};
static_assert(sizeof(SummonerType) == 0x4, "SummonerType enum size mismatch");
} // namespace RPG::GameCore
