#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::RelicSmartSuit {
namespace offsets {
struct PinOperationSourceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77796u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PinOperationSourceType : ::System::Int32 {
    None = 0,
    Compare = 1,
    MoreChoice = 2,
};
static_assert(sizeof(PinOperationSourceType) == 0x4, "PinOperationSourceType enum size mismatch");
} // namespace RPG::Client::RelicSmartSuit
