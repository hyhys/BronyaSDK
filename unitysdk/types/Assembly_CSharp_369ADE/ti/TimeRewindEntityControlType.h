#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TimeRewindEntityControlType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59833u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TimeRewindEntityControlType : ::System::Int32 {
    Normal = 0,
    Special = 1,
};
static_assert(sizeof(TimeRewindEntityControlType) == 0x4, "TimeRewindEntityControlType enum size mismatch");
} // namespace RPG::GameCore
