#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace InControl {
namespace offsets {
struct InputRangeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42460u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class InputRangeType : ::System::Int32 {
    None = 0,
    MinusOneToOne = 1,
    OneToMinusOne = 2,
    ZeroToOne = 3,
    ZeroToMinusOne = 4,
    OneToZero = 5,
    MinusOneToZero = 6,
};
static_assert(sizeof(InputRangeType) == 0x4, "InputRangeType enum size mismatch");
} // namespace InControl
