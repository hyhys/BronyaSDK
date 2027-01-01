#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::FateRin {
namespace offsets {
struct SingleCardRefreshReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85309u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SingleCardRefreshReason : ::System::Int32 {
    None = 0,
    CostChange = 1,
    CardCommonChange = 2,
};
static_assert(sizeof(SingleCardRefreshReason) == 0x4, "SingleCardRefreshReason enum size mismatch");
} // namespace RPG::Client::FateRin
