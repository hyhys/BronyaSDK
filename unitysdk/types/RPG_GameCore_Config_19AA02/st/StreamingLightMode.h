#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct StreamingLightMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25545u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StreamingLightMode : ::System::Int32 {
    HideLimitLight = 0,
    MainLightGroup = 1,
    HideAllLight = 2,
};
static_assert(sizeof(StreamingLightMode) == 0x4, "StreamingLightMode enum size mismatch");
} // namespace RPG::GameCore
