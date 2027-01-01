#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingPreFillSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87473u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class B51RacingPreFillSource : ::System::Int32 {
    None = 0,
    Development = 1,
    Driver = 2,
};
static_assert(sizeof(B51RacingPreFillSource) == 0x4, "B51RacingPreFillSource enum size mismatch");
} // namespace RPG::Client::B51Racing
