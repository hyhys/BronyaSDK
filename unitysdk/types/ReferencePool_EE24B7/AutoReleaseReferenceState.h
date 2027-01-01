#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG {
namespace offsets {
struct AutoReleaseReferenceState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5636u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AutoReleaseReferenceState : ::System::Int32 {
    Allocated = 0,
    Recycled = 1,
    ManualRelease = 2,
};
static_assert(sizeof(AutoReleaseReferenceState) == 0x4, "AutoReleaseReferenceState enum size mismatch");
} // namespace RPG
