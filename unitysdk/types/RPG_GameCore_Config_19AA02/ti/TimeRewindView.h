#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TimeRewindView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18358u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TimeRewindView : ::System::Int32 {
    None = 0,
    Normal = 1,
    Special = 2,
    Disable = 3,
    Static = 4,
    Specular = 5,
    ErrorSpecular = 6,
};
static_assert(sizeof(TimeRewindView) == 0x4, "TimeRewindView enum size mismatch");
} // namespace RPG::GameCore
