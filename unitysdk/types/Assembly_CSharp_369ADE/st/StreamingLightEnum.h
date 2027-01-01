#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::OpenWorld {
namespace offsets {
struct StreamingLightEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77401u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StreamingLightEnum : ::System::Int32 {
    HideLimitLight = 0,
    MainLightGroup = 1,
    HideAllLight = 2,
    UseLodLight = 3,
    Unkown = 4,
};
static_assert(sizeof(StreamingLightEnum) == 0x4, "StreamingLightEnum enum size mismatch");
} // namespace RPG::Client::OpenWorld
