#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Unity::Collections {
namespace offsets {
struct Allocator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3985u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Allocator : ::System::Int32 {
    Invalid = 0,
    None = 1,
    Temp = 2,
    TempJob = 3,
    Persistent = 4,
    AudioKernel = 5,
    Swappable = 6,
};
static_assert(sizeof(Allocator) == 0x4, "Allocator enum size mismatch");
} // namespace Unity::Collections
