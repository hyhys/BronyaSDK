#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct InControlTipType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63844u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class InControlTipType : ::System::Int32 {
    Unknown = 0,
    Keyboard = 1,
    Mouse = 2,
    Controller = 3,
};
static_assert(sizeof(InControlTipType) == 0x4, "InControlTipType enum size mismatch");
} // namespace RPG::Client
