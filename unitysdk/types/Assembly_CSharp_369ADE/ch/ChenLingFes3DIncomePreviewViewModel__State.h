#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFes3DIncomePreviewViewModel__State_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86807u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChenLingFes3DIncomePreviewViewModel__State : ::System::Int32 {
    Normal = 0,
    Rank = 1,
    Buff = 2,
};
static_assert(sizeof(ChenLingFes3DIncomePreviewViewModel__State) == 0x4, "ChenLingFes3DIncomePreviewViewModel__State enum size mismatch");
} // namespace RPG::Client::ChenLingFes
