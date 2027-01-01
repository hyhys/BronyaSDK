#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct InstanceArrayWorkMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74048u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class InstanceArrayWorkMode : ::System::Int32 {
    InstanceArrayRendering = 0,
    BakeDataContainer = 1,
};
static_assert(sizeof(InstanceArrayWorkMode) == 0x4, "InstanceArrayWorkMode enum size mismatch");
} // namespace RPG::Client
