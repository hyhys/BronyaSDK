#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Spine {
namespace offsets {
struct AttachmentType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41240u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AttachmentType : ::System::Int32 {
    Region = 0,
    Boundingbox = 1,
    Mesh = 2,
    Linkedmesh = 3,
    Path = 4,
    Point = 5,
    Clipping = 6,
    Sequence = 7,
};
static_assert(sizeof(AttachmentType) == 0x4, "AttachmentType enum size mismatch");
} // namespace Spine
