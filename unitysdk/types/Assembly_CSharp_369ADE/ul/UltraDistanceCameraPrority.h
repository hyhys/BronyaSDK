#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct UltraDistanceCameraPrority_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72892u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UltraDistanceCameraPrority : ::System::Int32 {
    None = 0,
    UseSkillPerform = 1,
    CameraModuleResult = 2,
};
static_assert(sizeof(UltraDistanceCameraPrority) == 0x4, "UltraDistanceCameraPrority enum size mismatch");
} // namespace RPG::Client
