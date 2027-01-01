#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct TimeScaleReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44960u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TimeScaleReason : ::System::Int32 {
    Default = 0,
    UI = 1,
    CrystalFreeze = 2,
};
static_assert(sizeof(TimeScaleReason) == 0x4, "TimeScaleReason enum size mismatch");
} // namespace RPG::Client::LittleGame::FiveDim
