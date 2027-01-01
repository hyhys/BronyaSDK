#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Threading {
namespace offsets {
struct LockRecursionPolicy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3115u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LockRecursionPolicy : ::System::Int32 {
    NoRecursion = 0,
    SupportsRecursion = 1,
};
static_assert(sizeof(LockRecursionPolicy) == 0x4, "LockRecursionPolicy enum size mismatch");
} // namespace System::Threading
