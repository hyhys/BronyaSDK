#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct Effect_InstanceArrayBehavior__PossibleSampler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73805u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Effect_InstanceArrayBehavior__PossibleSampler : ::System::Int32 {
    Random = 0,
    Sequential = 1,
};
static_assert(sizeof(Effect_InstanceArrayBehavior__PossibleSampler) == 0x4, "Effect_InstanceArrayBehavior__PossibleSampler enum size mismatch");
} // namespace RPG::Client
