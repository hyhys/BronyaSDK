#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ElectricChain__LineControlMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73647u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ElectricChain__LineControlMode : ::System::Int32 {
    Constant = 0,
    AnimationCurve = 1,
    GaussianDistribution = 2,
};
static_assert(sizeof(ElectricChain__LineControlMode) == 0x4, "ElectricChain__LineControlMode enum size mismatch");
} // namespace RPG::Client
