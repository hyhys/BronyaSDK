#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct BoxmanItemType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83523u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BoxmanItemType : ::System::Int32 {
    Normal = 0,
    Obstacle = 1,
    Target = 2,
    ResetButton = 3,
    InteractTarget = 4,
    Edge = 5,
    NormalBindProp = 6,
};
static_assert(sizeof(BoxmanItemType) == 0x4, "BoxmanItemType enum size mismatch");
} // namespace RPG::Client::Prop
