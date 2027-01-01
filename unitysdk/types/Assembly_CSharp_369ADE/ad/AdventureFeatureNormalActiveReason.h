#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AdventureFeatureNormalActiveReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59396u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AdventureFeatureNormalActiveReason : ::System::Int32 {
    Normal = 0,
    MuteLevelChange = 1,
};
static_assert(sizeof(AdventureFeatureNormalActiveReason) == 0x4, "AdventureFeatureNormalActiveReason enum size mismatch");
} // namespace RPG::GameCore
