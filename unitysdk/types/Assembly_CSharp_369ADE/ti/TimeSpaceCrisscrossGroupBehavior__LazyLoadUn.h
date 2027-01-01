#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct TimeSpaceCrisscrossGroupBehavior__LazyLoadUnloadTag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73381u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TimeSpaceCrisscrossGroupBehavior__LazyLoadUnloadTag : ::System::Byte {
    None = 0u,
    NeedEnable = 1u,
    NeedDisable = 2u,
};
static_assert(sizeof(TimeSpaceCrisscrossGroupBehavior__LazyLoadUnloadTag) == 0x1, "TimeSpaceCrisscrossGroupBehavior__LazyLoadUnloadTag enum size mismatch");
} // namespace RPG::Client
