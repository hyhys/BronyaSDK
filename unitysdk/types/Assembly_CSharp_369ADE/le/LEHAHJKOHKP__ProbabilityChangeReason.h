#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct LEHAHJKOHKP__ProbabilityChangeReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81742u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LEHAHJKOHKP__ProbabilityChangeReason : ::System::Int32 {
    None = 0,
    ChangedByEffect = 1,
};
static_assert(sizeof(LEHAHJKOHKP__ProbabilityChangeReason) == 0x4, "LEHAHJKOHKP__ProbabilityChangeReason enum size mismatch");
