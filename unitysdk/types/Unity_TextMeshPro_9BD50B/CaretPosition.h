#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace TMPro {
namespace offsets {
struct CaretPosition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46572u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CaretPosition : ::System::Int32 {
    None = 0,
    Left = 1,
    Right = 2,
};
static_assert(sizeof(CaretPosition) == 0x4, "CaretPosition enum size mismatch");
} // namespace TMPro
