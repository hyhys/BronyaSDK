#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct LKHBLFDGBHI__EMoveState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77606u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LKHBLFDGBHI__EMoveState : ::System::Int32 {
    None = 0,
    Positive = 1,
    Negative = 2,
};
static_assert(sizeof(LKHBLFDGBHI__EMoveState) == 0x4, "LKHBLFDGBHI__EMoveState enum size mismatch");
