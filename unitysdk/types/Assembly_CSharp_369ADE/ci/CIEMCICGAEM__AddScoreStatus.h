#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct CIEMCICGAEM__AddScoreStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75081u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CIEMCICGAEM__AddScoreStatus : ::System::Int32 {
    Null = 0,
    Hide = 1,
    Show = 2,
    FadeOut = 3,
};
static_assert(sizeof(CIEMCICGAEM__AddScoreStatus) == 0x4, "CIEMCICGAEM__AddScoreStatus enum size mismatch");
