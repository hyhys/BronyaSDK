#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Spine {
namespace offsets {
struct Property_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41184u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Property : ::System::Int32 {
    Rotate = 0,
    X = 1,
    Y = 2,
    ScaleX = 3,
    ScaleY = 4,
    ShearX = 5,
    ShearY = 6,
    RGB_ = 7,
    Alpha = 8,
    RGB2 = 9,
    Attachment = 10,
    Deform = 11,
    Event = 12,
    DrawOrder = 13,
    IkConstraint = 14,
    TransformConstraint = 15,
    PathConstraintPosition = 16,
    PathConstraintSpacing = 17,
    PathConstraintMix = 18,
    Sequence = 19,
};
static_assert(sizeof(Property) == 0x4, "Property enum size mismatch");
} // namespace Spine
