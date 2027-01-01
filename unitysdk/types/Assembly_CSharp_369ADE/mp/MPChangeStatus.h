#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MPChangeStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71283u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MPChangeStatus : ::System::Int32 {
    Default = 0,
    Increase = 1,
    Overflow = 2,
    Decrease = 3,
};
static_assert(sizeof(MPChangeStatus) == 0x4, "MPChangeStatus enum size mismatch");
} // namespace RPG::Client
