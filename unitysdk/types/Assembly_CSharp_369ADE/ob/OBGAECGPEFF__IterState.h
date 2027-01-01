#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct OBGAECGPEFF__IterState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57295u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class OBGAECGPEFF__IterState : ::System::Int32 {
    AppendMsg = 0,
    AppendDynamicExpr = 1,
    AppendTargetExpr = 2,
};
static_assert(sizeof(OBGAECGPEFF__IterState) == 0x4, "OBGAECGPEFF__IterState enum size mismatch");
