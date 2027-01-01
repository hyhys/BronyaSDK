#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct TimeSpaceCrisscrossGroupMonoPlugin__TimeSpaceCrisscrossState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73403u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TimeSpaceCrisscrossGroupMonoPlugin__TimeSpaceCrisscrossState : ::System::Int32 {
    A = 0,
    B = 1,
};
static_assert(sizeof(TimeSpaceCrisscrossGroupMonoPlugin__TimeSpaceCrisscrossState) == 0x4, "TimeSpaceCrisscrossGroupMonoPlugin__TimeSpaceCrisscrossState enum size mismatch");
} // namespace RPG::Client
