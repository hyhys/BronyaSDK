#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MiniMapIconType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63175u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MiniMapIconType : ::System::Int32 {
    GameEntity = 0,
    Mission = 1,
    Prop = 2,
    DailyProp = 3,
    Anchor = 4,
};
static_assert(sizeof(MiniMapIconType) == 0x4, "MiniMapIconType enum size mismatch");
} // namespace RPG::Client
