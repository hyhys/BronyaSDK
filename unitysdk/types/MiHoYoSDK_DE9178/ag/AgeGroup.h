#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct AgeGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7585u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AgeGroup : ::System::Int32 {
    Unknown = 0,
    Minor = 1,
    Teen = 2,
    Adult = 3,
};
static_assert(sizeof(AgeGroup) == 0x4, "AgeGroup enum size mismatch");
} // namespace MiHoYo::SDK
