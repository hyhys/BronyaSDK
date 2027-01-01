#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CameraModuleConfigOverrideType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25731u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CameraModuleConfigOverrideType : ::System::Int32 {
    BattleTransitionModuleConfig = 0,
    DitherModuleConfig = 1,
    Freelook3rdModuleConfig = 2,
    ProtectModuleConfig = 3,
    ZoomModuleConfig = 4,
};
static_assert(sizeof(CameraModuleConfigOverrideType) == 0x4, "CameraModuleConfigOverrideType enum size mismatch");
} // namespace RPG::GameCore
