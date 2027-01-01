#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AlertValueCompareType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25650u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AlertValueCompareType : ::System::Int32 {
    AlertValueInRange = 0,
    AlertValueLargerThanGuardMin = 1,
    AlertValueLargerThanGuardMax = 2,
};
static_assert(sizeof(AlertValueCompareType) == 0x4, "AlertValueCompareType enum size mismatch");
} // namespace RPG::GameCore
