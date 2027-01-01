#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct CustomAdditionalLightData__LTCAreaLightType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39298u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CustomAdditionalLightData__LTCAreaLightType : ::System::Int32 {
    None = 0,
    Quad = 1,
    Disk = 2,
    Fast_Quad = 3,
};
static_assert(sizeof(CustomAdditionalLightData__LTCAreaLightType) == 0x4, "CustomAdditionalLightData__LTCAreaLightType enum size mismatch");
} // namespace RPG::CustomRP
