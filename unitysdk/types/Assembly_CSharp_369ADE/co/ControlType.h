#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ControlType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61693u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ControlType : ::System::Int32 {
    TAP = 0,
    CLICK = 1,
    PRESS = 2,
};
static_assert(sizeof(ControlType) == 0x4, "ControlType enum size mismatch");
} // namespace RPG::Client
