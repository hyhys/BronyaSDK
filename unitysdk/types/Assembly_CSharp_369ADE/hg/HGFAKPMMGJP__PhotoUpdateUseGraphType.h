#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct HGFAKPMMGJP__PhotoUpdateUseGraphType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72619u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HGFAKPMMGJP__PhotoUpdateUseGraphType : ::System::Int32 {
    StartPhoto = 0,
    ExitPhoto = 1,
    ConditionSuccess = 2,
    ConditionFail = 3,
};
static_assert(sizeof(HGFAKPMMGJP__PhotoUpdateUseGraphType) == 0x4, "HGFAKPMMGJP__PhotoUpdateUseGraphType enum size mismatch");
