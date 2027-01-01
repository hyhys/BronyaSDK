#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Threading::Tasks::Sources {
namespace offsets {
struct ValueTaskSourceStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6702u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ValueTaskSourceStatus : ::System::Int32 {
    Pending = 0,
    Succeeded = 1,
    Faulted = 2,
    Canceled = 3,
};
static_assert(sizeof(ValueTaskSourceStatus) == 0x4, "ValueTaskSourceStatus enum size mismatch");
} // namespace System::Threading::Tasks::Sources
