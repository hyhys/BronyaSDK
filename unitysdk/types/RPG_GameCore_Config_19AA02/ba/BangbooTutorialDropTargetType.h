#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BangbooTutorialDropTargetType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25560u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooTutorialDropTargetType : ::System::Int32 {
    Any = 0,
    SpecificCell = 1,
    RelativeToBossCell = 2,
};
static_assert(sizeof(BangbooTutorialDropTargetType) == 0x4, "BangbooTutorialDropTargetType enum size mismatch");
} // namespace RPG::GameCore
