#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChenLingGameBoyChallengeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14623u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChenLingGameBoyChallengeType : ::System::Int32 {
    Invalid = 0,
    Time = 1,
    Collect = 2,
    Dodge = 3,
    Die = 4,
    Pass = 5,
};
static_assert(sizeof(ChenLingGameBoyChallengeType) == 0x4, "ChenLingGameBoyChallengeType enum size mismatch");
} // namespace RPG::GameCore
