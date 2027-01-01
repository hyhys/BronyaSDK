#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct IOOperation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2486u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IOOperation : ::System::Int32 {
    Read = 1,
    Write = 2,
};
static_assert(sizeof(IOOperation) == 0x4, "IOOperation enum size mismatch");
} // namespace System
