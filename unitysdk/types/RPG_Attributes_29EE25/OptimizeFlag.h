#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace XLua {
namespace offsets {
struct OptimizeFlag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5624u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class OptimizeFlag : ::System::Int32 {
    Default = 0,
    PackAsTable = 1,
};
static_assert(sizeof(OptimizeFlag) == 0x4, "OptimizeFlag enum size mismatch");
} // namespace XLua
