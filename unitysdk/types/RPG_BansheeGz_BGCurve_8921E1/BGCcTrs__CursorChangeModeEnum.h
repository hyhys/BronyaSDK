#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace BansheeGz::BGSpline::Components {
namespace offsets {
struct BGCcTrs__CursorChangeModeEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37645u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BGCcTrs__CursorChangeModeEnum : ::System::Int32 {
    Constant = 0,
    LinearField = 1,
    LinearFieldInterpolate = 2,
};
static_assert(sizeof(BGCcTrs__CursorChangeModeEnum) == 0x4, "BGCcTrs__CursorChangeModeEnum enum size mismatch");
} // namespace BansheeGz::BGSpline::Components
