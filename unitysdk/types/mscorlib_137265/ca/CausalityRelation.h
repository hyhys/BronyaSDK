#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Threading::Tasks {
namespace offsets {
struct CausalityRelation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 886u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CausalityRelation : ::System::Int32 {
    AssignDelegate = 0,
    Join = 1,
    Choice = 2,
    Cancel = 3,
    Error = 4,
};
static_assert(sizeof(CausalityRelation) == 0x4, "CausalityRelation enum size mismatch");
} // namespace System::Threading::Tasks
