#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::PS {
namespace offsets {
struct TrcRestrictionStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54088u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TrcRestrictionStatus : ::System::Int32 {
    Error = -1,
    Allow = 0,
    Forbid = 1,
};
static_assert(sizeof(TrcRestrictionStatus) == 0x4, "TrcRestrictionStatus enum size mismatch");
} // namespace RPG::PS
