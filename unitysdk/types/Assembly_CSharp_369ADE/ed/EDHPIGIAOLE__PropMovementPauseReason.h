#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct EDHPIGIAOLE__PropMovementPauseReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59770u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EDHPIGIAOLE__PropMovementPauseReason : ::System::Int32 {
    Task = 0,
};
static_assert(sizeof(EDHPIGIAOLE__PropMovementPauseReason) == 0x4, "EDHPIGIAOLE__PropMovementPauseReason enum size mismatch");
