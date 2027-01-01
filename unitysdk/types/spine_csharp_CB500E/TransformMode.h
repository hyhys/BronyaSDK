#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Spine {
namespace offsets {
struct TransformMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41254u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TransformMode : ::System::Int32 {
    Normal = 0,
    OnlyTranslation = 7,
    NoRotationOrReflection = 1,
    NoScale = 2,
    NoScaleOrReflection = 6,
};
static_assert(sizeof(TransformMode) == 0x4, "TransformMode enum size mismatch");
} // namespace Spine
