#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::RelicSmartSuit {
namespace offsets {
struct PlanType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77815u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PlanType : ::System::Int32 {
    Invalid = 0,
    System_ = 1,
    HighlyUsed = 2,
    Custom = 3,
    Self = 4,
};
static_assert(sizeof(PlanType) == 0x4, "PlanType enum size mismatch");
} // namespace RPG::Client::RelicSmartSuit
