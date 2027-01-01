#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace EnviromentSystemV2Space {
namespace offsets {
struct EnvConfigType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51261u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EnvConfigType : ::System::Int32 {
    Common = 0,
    CommonCurve = 1,
    BoolCurve = 2,
    IntCurve = 3,
    TextCurve = 4,
    Direction = 5,
    Vector1 = 6,
    Vector3 = 7,
    Vector2 = 8,
    Vector4 = 9,
    Color3 = 10,
    Color4 = 11,
    ColorHDR = 12,
    MinMaxFloatVal = 13,
    Curve = 14,
    Texture = 15,
    Prefab = 16,
    PrefabCurve = 17,
    Gradient = 18,
    Asset = 19,
    ImageCurve = 20,
    CubemapCurve = 21,
    GradientCurve = 22,
    VectorCurve = 23,
    ColorCurve = 24,
    Count = 25,
};
static_assert(sizeof(EnvConfigType) == 0x4, "EnvConfigType enum size mismatch");
} // namespace EnviromentSystemV2Space
