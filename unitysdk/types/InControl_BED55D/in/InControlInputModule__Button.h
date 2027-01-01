#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace InControl {
namespace offsets {
struct InControlInputModule__Button_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42487u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class InControlInputModule__Button : ::System::Int32 {
    Action1 = 20,
    Action2 = 21,
    Action3 = 22,
    Action4 = 23,
};
static_assert(sizeof(InControlInputModule__Button) == 0x4, "InControlInputModule__Button enum size mismatch");
} // namespace InControl
