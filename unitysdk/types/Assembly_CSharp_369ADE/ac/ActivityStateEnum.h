#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ActivityStateEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64336u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ActivityStateEnum : ::System::Int32 {
    None = 0,
    Locked = 1,
    PreGuide = 2,
    InProgress = 3,
};
static_assert(sizeof(ActivityStateEnum) == 0x4, "ActivityStateEnum enum size mismatch");
} // namespace RPG::Client
