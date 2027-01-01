#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FiveDimLevelCameraType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19392u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FiveDimLevelCameraType : ::System::Int32 {
    Fix = 0,
    FollowPlayer = 1,
};
static_assert(sizeof(FiveDimLevelCameraType) == 0x4, "FiveDimLevelCameraType enum size mismatch");
} // namespace RPG::GameCore
