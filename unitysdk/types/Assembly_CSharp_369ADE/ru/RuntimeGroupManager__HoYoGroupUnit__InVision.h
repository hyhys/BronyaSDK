#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct RuntimeGroupManager__HoYoGroupUnit__InVisionRefreshState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64655u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RuntimeGroupManager__HoYoGroupUnit__InVisionRefreshState : ::System::Int32 {
    None = 0,
    InVision = 1,
    OutVision = 2,
};
static_assert(sizeof(RuntimeGroupManager__HoYoGroupUnit__InVisionRefreshState) == 0x4, "RuntimeGroupManager__HoYoGroupUnit__InVisionRefreshState enum size mismatch");
} // namespace RPG::Client
