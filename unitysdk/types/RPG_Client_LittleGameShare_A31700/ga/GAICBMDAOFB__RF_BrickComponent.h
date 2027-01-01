#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct GAICBMDAOFB__RF_BrickComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38666u;
    static constexpr ::std::size_t kSize = 0x2u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GAICBMDAOFB__RF_BrickComponent : ::System::UInt16 {
    BrickTypeID = 1u,
    PresetConfigEntityID = 2u,
    IsInControl = 4u,
    SpeedUpRatio = 8u,
    SpecialViewType = 16u,
    IsStatic = 32u,
    OverrideFriction = 64u,
    ModifierInfo = 128u,
    Max = 255u,
};
static_assert(sizeof(GAICBMDAOFB__RF_BrickComponent) == 0x2, "GAICBMDAOFB__RF_BrickComponent enum size mismatch");
