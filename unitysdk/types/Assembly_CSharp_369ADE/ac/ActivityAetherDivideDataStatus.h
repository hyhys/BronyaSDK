#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ActivityAetherDivideDataStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63946u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ActivityAetherDivideDataStatus : ::System::Int32 {
    UnKnow = 0,
    Locked = 1,
    IsStart = 2,
    Completed = 3,
};
static_assert(sizeof(ActivityAetherDivideDataStatus) == 0x4, "ActivityAetherDivideDataStatus enum size mismatch");
} // namespace RPG::Client
