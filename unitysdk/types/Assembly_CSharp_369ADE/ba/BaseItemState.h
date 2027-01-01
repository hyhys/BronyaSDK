#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct BaseItemState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83273u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BaseItemState : ::System::Int32 {
    Normal = 0,
    Yellow = 1,
    Red = 2,
    White = 3,
    Hit = 4,
};
static_assert(sizeof(BaseItemState) == 0x4, "BaseItemState enum size mismatch");
} // namespace RPG::Client::Prop
