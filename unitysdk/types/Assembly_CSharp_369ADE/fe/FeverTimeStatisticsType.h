#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FeverTimeStatisticsType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59964u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FeverTimeStatisticsType : ::System::Int32 {
    Activity = 0,
    Challenge = 1,
};
static_assert(sizeof(FeverTimeStatisticsType) == 0x4, "FeverTimeStatisticsType enum size mismatch");
} // namespace RPG::GameCore
