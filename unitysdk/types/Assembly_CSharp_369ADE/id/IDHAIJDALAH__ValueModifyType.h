#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct IDHAIJDALAH__ValueModifyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77585u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IDHAIJDALAH__ValueModifyType : ::System::Int32 {
    Additive = 0,
    Override = 1,
};
static_assert(sizeof(IDHAIJDALAH__ValueModifyType) == 0x4, "IDHAIJDALAH__ValueModifyType enum size mismatch");
