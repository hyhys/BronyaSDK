#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct RPGAnimationEvent__InvokeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76194u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RPGAnimationEvent__InvokeType : ::System::Int32 {
    RightAway = 1,
    EndFrame = 2,
    NextFrame = 3,
};
static_assert(sizeof(RPGAnimationEvent__InvokeType) == 0x4, "RPGAnimationEvent__InvokeType enum size mismatch");
} // namespace RPG::Client
