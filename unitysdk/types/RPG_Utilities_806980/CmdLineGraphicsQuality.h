#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct CmdLineGraphicsQuality_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36893u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CmdLineGraphicsQuality : ::System::Int32 {
    None = 0,
    VeryLow = 1,
    Low = 2,
    Medium = 3,
    High = 4,
    VeryHigh = 5,
};
static_assert(sizeof(CmdLineGraphicsQuality) == 0x4, "CmdLineGraphicsQuality enum size mismatch");
} // namespace RPG::Client
