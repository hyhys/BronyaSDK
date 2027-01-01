#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::TeamTowers {
namespace offsets {
struct BrickDirectionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83705u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BrickDirectionType : ::System::UInt32 {
    Clockwise = 0u,
    CounterClockwise = 1u,
};
static_assert(sizeof(BrickDirectionType) == 0x4, "BrickDirectionType enum size mismatch");
} // namespace RPG::Client::TeamTowers
