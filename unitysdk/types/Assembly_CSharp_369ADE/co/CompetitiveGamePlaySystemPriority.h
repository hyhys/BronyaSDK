#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct CompetitiveGamePlaySystemPriority_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63172u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CompetitiveGamePlaySystemPriority : ::System::Int32 {
    None = 0,
    TimeRewind = 1,
    QteCatchGhostModule = 2,
};
static_assert(sizeof(CompetitiveGamePlaySystemPriority) == 0x4, "CompetitiveGamePlaySystemPriority enum size mismatch");
} // namespace RPG::Client
