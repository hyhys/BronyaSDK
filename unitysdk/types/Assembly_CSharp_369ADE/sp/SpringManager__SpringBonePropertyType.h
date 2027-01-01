#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityChan {
namespace offsets {
struct SpringManager__SpringBonePropertyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49574u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SpringManager__SpringBonePropertyType : ::System::Int32 {
    ratio = 0,
    rootOffetBlend = 1,
    stiffnessForce = 2,
    dragForce = 3,
    boneTag = 4,
};
static_assert(sizeof(SpringManager__SpringBonePropertyType) == 0x4, "SpringManager__SpringBonePropertyType enum size mismatch");
} // namespace UnityChan
