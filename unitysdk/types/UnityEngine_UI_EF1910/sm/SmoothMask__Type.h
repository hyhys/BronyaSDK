#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UI {
namespace offsets {
struct SmoothMask__Type_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6872u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SmoothMask__Type : ::System::Int32 {
    Unused = 0,
    Texture = 1,
    Rectangle = 2,
    Circle = 3,
    CircleEnvelope = 4,
    CircleFit = 5,
};
static_assert(sizeof(SmoothMask__Type) == 0x4, "SmoothMask__Type enum size mismatch");
} // namespace UnityEngine::UI
