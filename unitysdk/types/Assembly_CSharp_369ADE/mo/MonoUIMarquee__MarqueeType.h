#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Motions {
namespace offsets {
struct MonoUIMarquee__MarqueeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76900u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonoUIMarquee__MarqueeType : ::System::Int32 {
    None = 0,
    Circle = 1,
    BackAndForth = 2,
};
static_assert(sizeof(MonoUIMarquee__MarqueeType) == 0x4, "MonoUIMarquee__MarqueeType enum size mismatch");
} // namespace RPG::Client::Motions
