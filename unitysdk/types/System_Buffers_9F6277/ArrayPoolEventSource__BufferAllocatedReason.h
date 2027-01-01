#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Buffers {
namespace offsets {
struct ArrayPoolEventSource__BufferAllocatedReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3750u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ArrayPoolEventSource__BufferAllocatedReason : ::System::Int32 {
    Pooled = 0,
    OverMaximumSize = 1,
    PoolExhausted = 2,
};
static_assert(sizeof(ArrayPoolEventSource__BufferAllocatedReason) == 0x4, "ArrayPoolEventSource__BufferAllocatedReason enum size mismatch");
} // namespace System::Buffers
