#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct RegionBlockExecutionMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64744u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RegionBlockExecutionMode : ::System::Int32 {
    None = 0,
    Focus = 1,
};
static_assert(sizeof(RegionBlockExecutionMode) == 0x4, "RegionBlockExecutionMode enum size mismatch");
} // namespace RPG::Client
