#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Threading::Tasks {
namespace offsets {
struct CausalityTraceLevel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 884u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CausalityTraceLevel : ::System::Int32 {
    Required = 0,
    Important = 1,
    Verbose = 2,
};
static_assert(sizeof(CausalityTraceLevel) == 0x4, "CausalityTraceLevel enum size mismatch");
} // namespace System::Threading::Tasks
