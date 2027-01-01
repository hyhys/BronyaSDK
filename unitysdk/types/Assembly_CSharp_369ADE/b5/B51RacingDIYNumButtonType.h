#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingDIYNumButtonType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87447u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class B51RacingDIYNumButtonType : ::System::Int32 {
    Digit = 0,
    Clear = 1,
    Delete = 2,
};
static_assert(sizeof(B51RacingDIYNumButtonType) == 0x4, "B51RacingDIYNumButtonType enum size mismatch");
} // namespace RPG::Client::B51Racing
