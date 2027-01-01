#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct OnHitAnimType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58265u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class OnHitAnimType : ::System::Int32 {
    None = 0,
    Hit = 1,
    Fly_Hit = 2,
    Hit_H = 3,
    Hit_Fly = 4,
};
static_assert(sizeof(OnHitAnimType) == 0x4, "OnHitAnimType enum size mismatch");
} // namespace RPG::GameCore
