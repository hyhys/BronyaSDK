#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct DrivenTransformProperties_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4402u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DrivenTransformProperties : ::System::Int32 {
    None = 0,
    All = -1,
    AnchoredPositionX = 2,
    AnchoredPositionY = 4,
    AnchoredPositionZ = 8,
    Rotation = 16,
    ScaleX = 32,
    ScaleY = 64,
    ScaleZ = 128,
    AnchorMinX = 256,
    AnchorMinY = 512,
    AnchorMaxX = 1024,
    AnchorMaxY = 2048,
    SizeDeltaX = 4096,
    SizeDeltaY = 8192,
    PivotX = 16384,
    PivotY = 32768,
    AnchoredPosition = 6,
    AnchoredPosition3D = 14,
    Scale = 224,
    AnchorMin = 768,
    AnchorMax = 3072,
    Anchors = 3840,
    SizeDelta = 12288,
    Pivot = 49152,
};
static_assert(sizeof(DrivenTransformProperties) == 0x4, "DrivenTransformProperties enum size mismatch");
} // namespace UnityEngine
