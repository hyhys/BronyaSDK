#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FiveDimCameraFollowClampMask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19394u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FiveDimCameraFollowClampMask : ::System::UInt32 {
    None = 0u,
    Left = 1u,
    Down = 2u,
    Right = 4u,
    Up = 8u,
};
static_assert(sizeof(FiveDimCameraFollowClampMask) == 0x4, "FiveDimCameraFollowClampMask enum size mismatch");
} // namespace RPG::GameCore
