#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cinemachine {
namespace offsets {
struct ViewSide_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51568u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ViewSide : ::System::Int32 {
    Left = 1,
    Right = 0,
};
static_assert(sizeof(ViewSide) == 0x4, "ViewSide enum size mismatch");
} // namespace Cinemachine
