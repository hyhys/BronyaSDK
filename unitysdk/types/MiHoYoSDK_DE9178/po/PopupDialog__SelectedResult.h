#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct PopupDialog__SelectedResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8061u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PopupDialog__SelectedResult : ::System::Int32 {
    TopSelected = 0,
    BottomSelected = 1,
    Closed = 2,
};
static_assert(sizeof(PopupDialog__SelectedResult) == 0x4, "PopupDialog__SelectedResult enum size mismatch");
} // namespace MiHoYo::SDK
