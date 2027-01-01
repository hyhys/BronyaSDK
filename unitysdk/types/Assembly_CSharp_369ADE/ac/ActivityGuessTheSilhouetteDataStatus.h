#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ActivityGuessTheSilhouetteDataStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64077u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ActivityGuessTheSilhouetteDataStatus : ::System::Int32 {
    UnKnow = 0,
    NotStart = 1,
    IsStart = 2,
    Completed = 3,
};
static_assert(sizeof(ActivityGuessTheSilhouetteDataStatus) == 0x4, "ActivityGuessTheSilhouetteDataStatus enum size mismatch");
} // namespace RPG::Client
