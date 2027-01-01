#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ResilienceEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17099u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ResilienceEnum : ::System::Int32 {
    S = 0,
    A = 1,
    B = 2,
    C = 3,
    D = 4,
    Unknown = 5,
};
static_assert(sizeof(ResilienceEnum) == 0x4, "ResilienceEnum enum size mismatch");
} // namespace RPG::GameCore
