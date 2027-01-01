#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct UniTaskStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39757u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UniTaskStatus : ::System::Int32 {
    Pending = 0,
    Succeeded = 1,
    Faulted = 2,
    Canceled = 3,
};
static_assert(sizeof(UniTaskStatus) == 0x4, "UniTaskStatus enum size mismatch");
} // namespace Cysharp::Threading::Tasks
