#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FreelookCameraDragMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25652u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FreelookCameraDragMode : ::System::Int32 {
    Translation = 0,
    Orbit = 1,
};
static_assert(sizeof(FreelookCameraDragMode) == 0x4, "FreelookCameraDragMode enum size mismatch");
} // namespace RPG::GameCore
