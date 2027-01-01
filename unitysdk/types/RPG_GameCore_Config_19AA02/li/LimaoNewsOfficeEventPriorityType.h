#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LimaoNewsOfficeEventPriorityType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14461u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LimaoNewsOfficeEventPriorityType : ::System::Int32 {
    UnKnown = 0,
    High = 1,
    Low = 2,
};
static_assert(sizeof(LimaoNewsOfficeEventPriorityType) == 0x4, "LimaoNewsOfficeEventPriorityType enum size mismatch");
} // namespace RPG::GameCore
