#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace EnviromentSystemV2Space {
namespace offsets {
struct CancelFadingReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51349u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CancelFadingReason : ::System::Int32 {
    Replaced = 0,
    NewFading = 1,
    FadingBack = 2,
    Count = 3,
};
static_assert(sizeof(CancelFadingReason) == 0x4, "CancelFadingReason enum size mismatch");
} // namespace EnviromentSystemV2Space
