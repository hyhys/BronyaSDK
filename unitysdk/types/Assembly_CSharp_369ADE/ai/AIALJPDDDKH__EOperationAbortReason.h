#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct AIALJPDDDKH__EOperationAbortReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61396u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AIALJPDDDKH__EOperationAbortReason : ::System::Int32 {
    None = 0,
    TurnMissed = 1,
    PendingMissed = 2,
};
static_assert(sizeof(AIALJPDDDKH__EOperationAbortReason) == 0x4, "AIALJPDDDKH__EOperationAbortReason enum size mismatch");
