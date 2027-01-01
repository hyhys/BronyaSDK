#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RaidFailedResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15109u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RaidFailedResult : ::System::Int32 {
    Unknown = 0,
    ReturnAnchor = 1,
};
static_assert(sizeof(RaidFailedResult) == 0x4, "RaidFailedResult enum size mismatch");
} // namespace RPG::GameCore
