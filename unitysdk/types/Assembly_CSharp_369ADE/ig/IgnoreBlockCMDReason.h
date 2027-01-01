#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct IgnoreBlockCMDReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72555u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IgnoreBlockCMDReason : ::System::Int32 {
    None = 0,
    Battle = 1,
    Loading = 2,
    PerformanceReplay = 4,
    GameLogin = 8,
};
static_assert(sizeof(IgnoreBlockCMDReason) == 0x4, "IgnoreBlockCMDReason enum size mismatch");
} // namespace RPG::Client
