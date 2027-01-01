#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct LightShape_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4156u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LightShape : ::System::Int32 {
    Cone = 0,
    Pyramid = 1,
    Box = 2,
};
static_assert(sizeof(LightShape) == 0x4, "LightShape enum size mismatch");
} // namespace UnityEngine
