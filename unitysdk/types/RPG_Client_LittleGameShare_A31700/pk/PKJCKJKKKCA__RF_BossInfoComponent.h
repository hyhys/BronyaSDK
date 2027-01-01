#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct PKJCKJKKKCA__RF_BossInfoComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38660u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PKJCKJKKKCA__RF_BossInfoComponent : ::System::Byte {
    ConfigID = 1u,
    MaxHp = 2u,
    Hp = 4u,
    NormalYDownStep = 8u,
    MaxYDownStep = 16u,
    BossWave = 32u,
    Max = 63u,
};
static_assert(sizeof(PKJCKJKKKCA__RF_BossInfoComponent) == 0x1, "PKJCKJKKKCA__RF_BossInfoComponent enum size mismatch");
