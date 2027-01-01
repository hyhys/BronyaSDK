#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ClockParkAttributeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64042u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ClockParkAttributeType : ::System::Int32 {
    A = 0,
    B = 1,
    C = 2,
};
static_assert(sizeof(ClockParkAttributeType) == 0x4, "ClockParkAttributeType enum size mismatch");
} // namespace RPG::Client
