#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGameShare::CakeRaceCore {
namespace offsets {
struct SparkleStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38887u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SparkleStatus : ::System::Int32 {
    HIDE = 0,
    WAIT_TRANSFER = 1,
    WAIT_PERFORMANCE = 2,
    FINISH_OCCUR = 3,
};
static_assert(sizeof(SparkleStatus) == 0x4, "SparkleStatus enum size mismatch");
} // namespace RPG::Client::LittleGameShare::CakeRaceCore
