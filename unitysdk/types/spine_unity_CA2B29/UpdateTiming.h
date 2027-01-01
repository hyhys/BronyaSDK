#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Spine::Unity {
namespace offsets {
struct UpdateTiming_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46970u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UpdateTiming : ::System::Int32 {
    ManualUpdate = 0,
    InUpdate = 1,
    InFixedUpdate = 2,
};
static_assert(sizeof(UpdateTiming) == 0x4, "UpdateTiming enum size mismatch");
} // namespace Spine::Unity
