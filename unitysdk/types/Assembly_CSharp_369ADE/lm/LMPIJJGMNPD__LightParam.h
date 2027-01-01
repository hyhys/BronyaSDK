#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct LMPIJJGMNPD__LightParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49242u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LMPIJJGMNPD__LightParam : ::System::Int32 {
    intensityFloat = 0,
    colorColor = 1,
    Count = 2,
};
static_assert(sizeof(LMPIJJGMNPD__LightParam) == 0x4, "LMPIJJGMNPD__LightParam enum size mismatch");
