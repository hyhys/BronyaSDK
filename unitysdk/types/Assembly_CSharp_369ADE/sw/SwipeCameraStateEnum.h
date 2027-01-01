#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct SwipeCameraStateEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72828u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SwipeCameraStateEnum : ::System::Int32 {
    Idle = 0,
    Swipe = 1,
    Recover = 2,
};
static_assert(sizeof(SwipeCameraStateEnum) == 0x4, "SwipeCameraStateEnum enum size mismatch");
} // namespace RPG::Client
