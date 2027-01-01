#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CruiseSpeedSignType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25797u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CruiseSpeedSignType : ::System::Int32 {
    Inherit = 0,
    ModelMoveDir = 1,
    SpeedSign = 2,
};
static_assert(sizeof(CruiseSpeedSignType) == 0x4, "CruiseSpeedSignType enum size mismatch");
} // namespace RPG::GameCore
