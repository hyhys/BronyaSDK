#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ElectricChainV2 {
namespace offsets {
struct Effect_ElectricChainV2Behavior__SubChainShapeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76937u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Effect_ElectricChainV2Behavior__SubChainShapeType : ::System::Int32 {
    Emitter = 0,
    Receiver = 1,
    MainChain = 2,
    Nowhere = 3,
};
static_assert(sizeof(Effect_ElectricChainV2Behavior__SubChainShapeType) == 0x4, "Effect_ElectricChainV2Behavior__SubChainShapeType enum size mismatch");
} // namespace RPG::Client::ElectricChainV2
