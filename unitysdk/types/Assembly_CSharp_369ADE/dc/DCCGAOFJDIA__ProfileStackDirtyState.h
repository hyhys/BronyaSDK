#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DCCGAOFJDIA__ProfileStackDirtyState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51524u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DCCGAOFJDIA__ProfileStackDirtyState : ::System::Int32 {
    None = 0,
    PatchDirty = 1,
    Dirty = 2,
};
static_assert(sizeof(DCCGAOFJDIA__ProfileStackDirtyState) == 0x4, "DCCGAOFJDIA__ProfileStackDirtyState enum size mismatch");
