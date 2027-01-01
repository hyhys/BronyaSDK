#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct OJACCBLPEPG__EPauseReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62239u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class OJACCBLPEPG__EPauseReason : ::System::Int32 {
    Lock = 0,
    Task = 1,
};
static_assert(sizeof(OJACCBLPEPG__EPauseReason) == 0x4, "OJACCBLPEPG__EPauseReason enum size mismatch");
