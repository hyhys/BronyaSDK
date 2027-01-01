#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Hdg {
namespace offsets {
struct rdtDebug__LogLevel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48824u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class rdtDebug__LogLevel : ::System::Int32 {
    Debug = 0,
    Info = 1,
    Warning = 2,
    Error = 3,
};
static_assert(sizeof(rdtDebug__LogLevel) == 0x4, "rdtDebug__LogLevel enum size mismatch");
} // namespace Hdg
