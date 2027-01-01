#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LimaoNewsInterviewDecoType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14434u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LimaoNewsInterviewDecoType : ::System::Int32 {
    None = 0,
    Emoji = 1,
    Exclamation = 2,
    Flash = 3,
    Heart = 4,
    Monster = 5,
    Shock = 6,
    Star = 7,
    Wowww = 8,
};
static_assert(sizeof(LimaoNewsInterviewDecoType) == 0x4, "LimaoNewsInterviewDecoType enum size mismatch");
} // namespace RPG::GameCore
