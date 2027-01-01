#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EvolveBuildSeason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11812u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EvolveBuildSeason : ::System::Int32 {
    All = 0,
    EarlyAccess = 1,
    SecondChapter = 2,
};
static_assert(sizeof(EvolveBuildSeason) == 0x4, "EvolveBuildSeason enum size mismatch");
} // namespace RPG::GameCore
