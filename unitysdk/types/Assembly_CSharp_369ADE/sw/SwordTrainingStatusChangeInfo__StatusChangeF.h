#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct SwordTrainingStatusChangeInfo__StatusChangeFlag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64570u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SwordTrainingStatusChangeInfo__StatusChangeFlag : ::System::Int32 {
    None = 0,
    StatusPower = 2,
    StatusAgility = 4,
    StatusToughness = 8,
    StatusPerception = 16,
};
static_assert(sizeof(SwordTrainingStatusChangeInfo__StatusChangeFlag) == 0x4, "SwordTrainingStatusChangeInfo__StatusChangeFlag enum size mismatch");
} // namespace RPG::Client
