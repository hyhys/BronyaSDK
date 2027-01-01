#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct CustomAdditionalLightData__CustomLightFlag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39300u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CustomAdditionalLightData__CustomLightFlag : ::System::Int32 {
    None = 0,
    ForceLOD0 = 1,
    NotCull = 2,
};
static_assert(sizeof(CustomAdditionalLightData__CustomLightFlag) == 0x4, "CustomAdditionalLightData__CustomLightFlag enum size mismatch");
} // namespace RPG::CustomRP
