#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Motions {
namespace offsets {
struct MonoUIMarquee__MarqueeAxis_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76901u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonoUIMarquee__MarqueeAxis : ::System::Int32 {
    X = 0,
};
static_assert(sizeof(MonoUIMarquee__MarqueeAxis) == 0x4, "MonoUIMarquee__MarqueeAxis enum size mismatch");
} // namespace RPG::Client::Motions
