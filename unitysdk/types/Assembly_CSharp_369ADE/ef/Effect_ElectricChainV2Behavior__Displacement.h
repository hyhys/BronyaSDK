#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ElectricChainV2 {
namespace offsets {
struct Effect_ElectricChainV2Behavior__DisplacementType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76936u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Effect_ElectricChainV2Behavior__DisplacementType : ::System::Int32 {
    ScaledByLength = 0,
    Directly = 1,
};
static_assert(sizeof(Effect_ElectricChainV2Behavior__DisplacementType) == 0x4, "Effect_ElectricChainV2Behavior__DisplacementType enum size mismatch");
} // namespace RPG::Client::ElectricChainV2
