#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct NNOBLAFGHFG__EndReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84902u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NNOBLAFGHFG__EndReason : ::System::Int32 {
    Exit = 0,
    Reset = 2,
};
static_assert(sizeof(NNOBLAFGHFG__EndReason) == 0x4, "NNOBLAFGHFG__EndReason enum size mismatch");
