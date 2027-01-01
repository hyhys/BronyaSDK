#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TimeRewindSpecularMatStyle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25642u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TimeRewindSpecularMatStyle : ::System::Int32 {
    Normal = 0,
    Special = 1,
};
static_assert(sizeof(TimeRewindSpecularMatStyle) == 0x4, "TimeRewindSpecularMatStyle enum size mismatch");
} // namespace RPG::GameCore
