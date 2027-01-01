#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UI {
namespace offsets {
struct Image__Origin360_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6759u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Image__Origin360 : ::System::Int32 {
    Bottom = 0,
    Right = 1,
    Top = 2,
    Left = 3,
};
static_assert(sizeof(Image__Origin360) == 0x4, "Image__Origin360 enum size mismatch");
} // namespace UnityEngine::UI
