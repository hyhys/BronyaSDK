#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct EPedestrianV2MotionFlag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72444u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EPedestrianV2MotionFlag : ::System::Int32 {
    None = 0,
    Walking = 1,
};
static_assert(sizeof(EPedestrianV2MotionFlag) == 0x4, "EPedestrianV2MotionFlag enum size mismatch");
} // namespace RPG::Client
