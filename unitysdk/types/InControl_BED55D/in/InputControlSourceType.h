#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace InControl {
namespace offsets {
struct InputControlSourceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42455u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class InputControlSourceType : ::System::Int32 {
    None = 0,
    Button = 1,
    Analog = 2,
    KeyCode = 3,
};
static_assert(sizeof(InputControlSourceType) == 0x4, "InputControlSourceType enum size mismatch");
} // namespace InControl
