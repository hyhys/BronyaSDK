#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace XLua {
namespace offsets {
struct GenFlag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5615u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GenFlag : ::System::Int32 {
    No = 0,
    GCOptimize = 1,
};
static_assert(sizeof(GenFlag) == 0x4, "GenFlag enum size mismatch");
} // namespace XLua
