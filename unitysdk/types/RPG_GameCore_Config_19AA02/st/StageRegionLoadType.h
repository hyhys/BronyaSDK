#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct StageRegionLoadType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25553u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StageRegionLoadType : ::System::Int32 {
    Distance = 0,
    Volume = 1,
    Always = 2,
};
static_assert(sizeof(StageRegionLoadType) == 0x4, "StageRegionLoadType enum size mismatch");
} // namespace RPG::GameCore
