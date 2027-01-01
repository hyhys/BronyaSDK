#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AdventureFeatureMuteLevel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59395u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AdventureFeatureMuteLevel : ::System::Int32 {
    None = 0,
    MuteAction = 1,
    Full = 2,
};
static_assert(sizeof(AdventureFeatureMuteLevel) == 0x4, "AdventureFeatureMuteLevel enum size mismatch");
} // namespace RPG::GameCore
