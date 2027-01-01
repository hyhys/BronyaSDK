#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FiveDimPlayerResetMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19314u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FiveDimPlayerResetMode : ::System::Int32 {
    LastStableGround = 0,
    CameraViewPort = 1,
};
static_assert(sizeof(FiveDimPlayerResetMode) == 0x4, "FiveDimPlayerResetMode enum size mismatch");
} // namespace RPG::GameCore
