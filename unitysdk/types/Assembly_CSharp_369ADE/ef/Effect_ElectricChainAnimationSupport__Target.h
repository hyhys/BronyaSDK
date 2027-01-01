#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct Effect_ElectricChainAnimationSupport__TargetChainMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73642u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Effect_ElectricChainAnimationSupport__TargetChainMode : ::System::Int32 {
    All = 0,
    Custom = 1,
};
static_assert(sizeof(Effect_ElectricChainAnimationSupport__TargetChainMode) == 0x4, "Effect_ElectricChainAnimationSupport__TargetChainMode enum size mismatch");
} // namespace RPG::Client
