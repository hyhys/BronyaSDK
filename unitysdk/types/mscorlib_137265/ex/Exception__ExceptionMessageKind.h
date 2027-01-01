#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct Exception__ExceptionMessageKind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 245u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Exception__ExceptionMessageKind : ::System::Int32 {
    ThreadAbort = 1,
    ThreadInterrupted = 2,
    OutOfMemory = 3,
};
static_assert(sizeof(Exception__ExceptionMessageKind) == 0x4, "Exception__ExceptionMessageKind enum size mismatch");
} // namespace System
