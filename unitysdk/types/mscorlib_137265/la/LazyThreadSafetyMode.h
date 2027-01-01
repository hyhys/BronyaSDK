#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Threading {
namespace offsets {
struct LazyThreadSafetyMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 806u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LazyThreadSafetyMode : ::System::Int32 {
    None = 0,
    PublicationOnly = 1,
    ExecutionAndPublication = 2,
};
static_assert(sizeof(LazyThreadSafetyMode) == 0x4, "LazyThreadSafetyMode enum size mismatch");
} // namespace System::Threading
