#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HedgehogTeam::EasyTouch {
namespace offsets {
struct QuickPinch__ActionTiggering_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41900u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class QuickPinch__ActionTiggering : ::System::Int32 {
    InProgress = 0,
    End = 1,
};
static_assert(sizeof(QuickPinch__ActionTiggering) == 0x4, "QuickPinch__ActionTiggering enum size mismatch");
} // namespace HedgehogTeam::EasyTouch
