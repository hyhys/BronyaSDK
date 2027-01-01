#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DPFGFDPIIHP__LightSystemOption_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51030u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DPFGFDPIIHP__LightSystemOption : ::System::Int32 {
    V1 = 0,
    V2 = 1,
    Auto = 2,
    Count = 3,
};
static_assert(sizeof(DPFGFDPIIHP__LightSystemOption) == 0x4, "DPFGFDPIIHP__LightSystemOption enum size mismatch");
