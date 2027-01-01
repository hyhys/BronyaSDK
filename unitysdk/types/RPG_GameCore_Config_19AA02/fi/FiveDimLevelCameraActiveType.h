#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FiveDimLevelCameraActiveType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19393u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FiveDimLevelCameraActiveType : ::System::Int32 {
    Trigger = 0,
    Task = 1,
};
static_assert(sizeof(FiveDimLevelCameraActiveType) == 0x4, "FiveDimLevelCameraActiveType enum size mismatch");
} // namespace RPG::GameCore
