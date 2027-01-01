#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct PushHexColor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83260u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PushHexColor : ::System::Int32 {
    Red = 0,
    Blue = 1,
    Green = 2,
    Yellow = 3,
};
static_assert(sizeof(PushHexColor) == 0x4, "PushHexColor enum size mismatch");
} // namespace RPG::Client::Prop
