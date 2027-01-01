#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace InControl {
namespace offsets {
struct InControlInputModule__NavigationControlType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42486u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class InControlInputModule__NavigationControlType : ::System::Int32 {
    DPad = 0,
    LeftStick = 1,
    All = 2,
};
static_assert(sizeof(InControlInputModule__NavigationControlType) == 0x4, "InControlInputModule__NavigationControlType enum size mismatch");
} // namespace InControl
