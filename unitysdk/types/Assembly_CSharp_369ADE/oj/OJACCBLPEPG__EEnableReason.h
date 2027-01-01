#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct OJACCBLPEPG__EEnableReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62240u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class OJACCBLPEPG__EEnableReason : ::System::Int32 {
    LittleGameSandbox = 0,
};
static_assert(sizeof(OJACCBLPEPG__EEnableReason) == 0x4, "OJACCBLPEPG__EEnableReason enum size mismatch");
