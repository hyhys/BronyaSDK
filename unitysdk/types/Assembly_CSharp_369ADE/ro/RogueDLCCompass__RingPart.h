#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct RogueDLCCompass__RingPart_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83636u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueDLCCompass__RingPart : ::System::Int32 {
    Outer = 0,
    Middle = 1,
    Inner = 2,
};
static_assert(sizeof(RogueDLCCompass__RingPart) == 0x4, "RogueDLCCompass__RingPart enum size mismatch");
} // namespace RPG::Client::Prop
