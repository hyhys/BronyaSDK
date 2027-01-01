#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct FJCHBJKDLLH__NodeSelectType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74686u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FJCHBJKDLLH__NodeSelectType : ::System::Int32 {
    TargetSelected = 1,
    DeadPartSelected = 2,
};
static_assert(sizeof(FJCHBJKDLLH__NodeSelectType) == 0x4, "FJCHBJKDLLH__NodeSelectType enum size mismatch");
