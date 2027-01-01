#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct LoadingStrategyPriority_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62903u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LoadingStrategyPriority : ::System::Int32 {
    Low = 0,
    Middle = 1,
    High = 2,
    VeryHigh = 3,
    Highest = 4,
    Exclusive = 5,
};
static_assert(sizeof(LoadingStrategyPriority) == 0x4, "LoadingStrategyPriority enum size mismatch");
} // namespace RPG::Client
