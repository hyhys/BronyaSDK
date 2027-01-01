#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RaidEnterType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15114u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RaidEnterType : ::System::Int32 {
    Default = 0,
    SkipUI = 1,
    Performance = 2,
};
static_assert(sizeof(RaidEnterType) == 0x4, "RaidEnterType enum size mismatch");
} // namespace RPG::GameCore
