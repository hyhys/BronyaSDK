#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cysharp::Threading::Tasks::Linq {
namespace offsets {
struct Merge_1__MergeSourceState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47323u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

enum class Merge_1__MergeSourceState : ::System::Int32 {
    Pending = 0,
    Running = 1,
    Completed = 2,
};
static_assert(sizeof(Merge_1__MergeSourceState) == 0x4, "Merge_1__MergeSourceState enum size mismatch");
} // namespace Cysharp::Threading::Tasks::Linq
