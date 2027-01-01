#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct WormCompassItemType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83611u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class WormCompassItemType : ::System::Int32 {
    Empty = 0,
    StartPoint = 1,
    EndPoint = 2,
    Direction = 3,
};
static_assert(sizeof(WormCompassItemType) == 0x4, "WormCompassItemType enum size mismatch");
} // namespace RPG::Client::Prop
