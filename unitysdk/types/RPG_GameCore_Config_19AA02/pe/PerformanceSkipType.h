#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PerformanceSkipType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10771u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PerformanceSkipType : ::System::Int32 {
    Never = 0,
    AfterSeen = 1,
    Always = 2,
};
static_assert(sizeof(PerformanceSkipType) == 0x4, "PerformanceSkipType enum size mismatch");
} // namespace RPG::GameCore
