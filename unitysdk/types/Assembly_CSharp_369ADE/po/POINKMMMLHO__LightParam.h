#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct POINKMMMLHO__LightParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49232u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class POINKMMMLHO__LightParam : ::System::Int32 {
    TintColorColor = 0,
    Count = 1,
};
static_assert(sizeof(POINKMMMLHO__LightParam) == 0x4, "POINKMMMLHO__LightParam enum size mismatch");
