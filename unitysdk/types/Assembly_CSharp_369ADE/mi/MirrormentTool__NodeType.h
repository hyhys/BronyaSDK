#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Mirrorment {
namespace offsets {
struct MirrormentTool__NodeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49646u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MirrormentTool__NodeType : ::System::Int32 {
    MirrorFrontRoot = 0,
    SingleObject = 1,
    MoveModule = 2,
    MoveTrack = 3,
    RotateModule = 4,
    NoReflection = 5,
};
static_assert(sizeof(MirrormentTool__NodeType) == 0x4, "MirrormentTool__NodeType enum size mismatch");
} // namespace Mirrorment
