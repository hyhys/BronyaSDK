#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct InstanceArrayV2AnimationTimeMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73813u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class InstanceArrayV2AnimationTimeMode : ::System::Int32 {
    Default = 0,
    AutoPlay = 1,
    FollowMonoEffectTime = 2,
};
static_assert(sizeof(InstanceArrayV2AnimationTimeMode) == 0x4, "InstanceArrayV2AnimationTimeMode enum size mismatch");
} // namespace RPG::Client
