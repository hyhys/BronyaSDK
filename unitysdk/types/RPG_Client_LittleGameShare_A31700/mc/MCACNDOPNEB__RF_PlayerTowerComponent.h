#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct MCACNDOPNEB__RF_PlayerTowerComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38688u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MCACNDOPNEB__RF_PlayerTowerComponent : ::System::Byte {
    TowerHeight = 1u,
    TargetHeightIndex = 2u,
    Max = 3u,
};
static_assert(sizeof(MCACNDOPNEB__RF_PlayerTowerComponent) == 0x1, "MCACNDOPNEB__RF_PlayerTowerComponent enum size mismatch");
