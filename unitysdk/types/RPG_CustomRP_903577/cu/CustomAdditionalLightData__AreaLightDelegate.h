#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct CustomAdditionalLightData__AreaLightDelegateShapeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39299u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CustomAdditionalLightData__AreaLightDelegateShapeType : ::System::Int32 {
    Sphere = 0,
    Box = 1,
    Mesh = 2,
};
static_assert(sizeof(CustomAdditionalLightData__AreaLightDelegateShapeType) == 0x4, "CustomAdditionalLightData__AreaLightDelegateShapeType enum size mismatch");
} // namespace RPG::CustomRP
