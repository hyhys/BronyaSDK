#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CorrectionPlayerTeleportPosMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25622u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CorrectionPlayerTeleportPosMode : ::System::Int32 {
    MapTeleportPos = 0,
    AnchorPos = 1,
};
static_assert(sizeof(CorrectionPlayerTeleportPosMode) == 0x4, "CorrectionPlayerTeleportPosMode enum size mismatch");
} // namespace RPG::GameCore
